//rが小さい時O(r)でnCrmod p
ll nCr_small_r(ll n,ll r,ll mod){
    if(r<0||r>n)return 0;

    ll res=1;
    for(ll i=0;i<r;i++){
        res=res*((n-i)%mod)%mod;
    }

    return res*invfact[r]%mod;
}
