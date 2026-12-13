//存在するかだけ
bool cycle_detect(giraffe &g){
    ll n=g.size();
    vl indeg(n,0);

    rep(i,n){
        for(ll to:g[i]){
            indeg[to]++;
        }
    }

    queue<ll> q;
    rep(i,n){
        if(indeg[i]==0)q.push(i);
    }

    ll cnt=0;

    while(!q.empty()){
        ll v=q.front();
        q.pop();
        cnt++;

        for(ll to:g[v]){
            indeg[to]--;
            if(indeg[to]==0)q.push(to);
        }
    }

    return cnt<n;
}
