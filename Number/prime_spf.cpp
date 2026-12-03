vl build_spf(ll max_val){
    vl spf(max_val+1);
    rep(i,max_val+1) spf[i]=i;
    for(int i=2;i*i<=max_val;++i){
        if(spf[i]==i){
            for(int j=i*i;j<=max_val;j+=i){
                if(spf[j]==j){
                    spf[j]=i;
                }
            }
        }
    }
    return spf;
}
