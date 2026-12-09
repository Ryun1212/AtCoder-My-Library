ll nCr(ll n,ll r,ll mod){
    if(r<0||r>n)return 0;
    return fact[n]*invfact[r]%mod*invfact[n-r]%mod;
}
