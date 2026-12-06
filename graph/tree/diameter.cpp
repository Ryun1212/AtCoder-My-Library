ll tree_diameter(giraffe &g,ll n){
    giraffe graph=g;
    vl dist=bfs(0,graph,n);
    ll nx,mx=-1;
    rep(i,n){
        if(mx<dist[i]){
            mx=dist[i];
            nx=i;
        }
    }
    vl next=bfs(nx,graph,n);
    ll ans=-1;
    rep(i,n){
        ans=llmax(ans,next[i]);
    }
    return ans;
}
