//https://drken1215.hatenablog.com/entry/2021/10/10/195200
//O(MS). Mはアルファベットの数26,Sはsの大きさ
//res[i][c]→文字列sのi文字以降で文字cが出現する最小の添字
vector<vl> calc_next(const string &s) {
    // 文字列 S の長さ
    ll n=(ll)s.size();

    // 答え
    vector<vl> res(n+1,vl(26,n));

    // 後ろから見る
    rrep(i,n){
        // i + 1 文字目以降の結果を一旦 i 文字にコピー
        res[i]=res[i+1];

        // i 文字目の情報を反映させる
        res[i][s[i]-'a']=i;
    }
    return res;
}
