//繰り返し二乗法 (a^n)%modをO(logN)で計算
ll modpow(ll a,ll n,ll mod){
    ll res=1;
    a%=mod;
    while(n>0){
        if(n&1)res=res*a%mod;
        a=a*a%mod;
        n>>=1;
    }
    return res;
}
