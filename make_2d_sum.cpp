vvl make_2d_cumsum(const vvl &A){
    ll H=A.size(),W=A[0].size();
    vvl S(H+1,vl(W+1,0));
    rep(i,H) rep(j,W){
        S[i+1][j+1]=A[i][j]+S[i][j+1]+S[i+1][j]-S[i][j];
    }
    return S;
}
