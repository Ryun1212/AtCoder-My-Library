//(a^n)%mod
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
//逆元を求める
ll modinv(ll a,ll mod){
    return modpow(a,mod-2,mod);
}
//N<=10^6くらいまで
vl fact,invfact;
void init_comb(ll n,ll mod){
    fact.resize(n+1);
    invfact.resize(n+1);

    fact[0]=1;
    for(ll i=1;i<=n;i++){
        fact[i]=fact[i-1]*i%mod;
    }

    invfact[n]=modpow(fact[n],mod-2,mod);

    for(ll i=n;i>=1;i--){
        invfact[i-1]=invfact[i]*i%mod;
    }
}

ll nCr(ll n,ll r,ll mod){
    if(r<0||r>n)return 0;
    return fact[n]*invfact[r]%mod*invfact[n-r]%mod;
}
