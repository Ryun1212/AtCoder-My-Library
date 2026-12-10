struct Edge {
    ll from,to,cost;
};
// 戻り値: 負閉路が存在すれば true、なければ false を返す+dist
bool bellman_ford(ll n,const vector<Edge>& edges,ll start,vl& dist){
    dist.assign(n,INF);
    dist[start]=0;
  // 2. 辺の緩和を「頂点数 - 1」回繰り返す
    rep(i,n-1){
        bool updated=false;

        for(auto e:edges){
            if(dist[e.from]==INF)continue;

            if(dist[e.from]+e.cost<dist[e.to]){
                dist[e.to]=dist[e.from]+e.cost;
                updated=true;
            }
        }

        if(!updated)break;
    }
   // 3. 負閉路の検出（もう1回だけ全辺をチェック）
    for(auto e:edges){
        if(dist[e.from]!=INF&&dist[e.from]+e.cost<dist[e.to]){
            return true;
        }
    }

    return false;
}
