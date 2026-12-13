//c検出　fanctional graphよう 全サイクルを列挙できる
//cycles.size()→cの大きさ、cycle[i]→サイクルに含まれるちょうてん
giraffe cycle_enumerate(vl &p){
    ll n=p.size();
    vl indeg(n,0);

    rep(i,n)indeg[p[i]]++;

    queue<ll> q;
    rep(i,n){
        if(indeg[i]==0)q.push(i);
    }

    while(!q.empty()){
        ll v=q.front();
        q.pop();

        indeg[p[v]]--;
        if(indeg[p[v]]==0)q.push(p[v]);
    }

    vl seen(n,0);
    giraffe cycles;

    rep(i,n){
        if(indeg[i]==0||seen[i])continue;

        vl cyc;
        ll v=i;

        while(!seen[v]){
            seen[v]=1;
            cyc.push_back(v);
            v=p[v];
        }

        cycles.push_back(cyc);
    }

    return cycles;
}
