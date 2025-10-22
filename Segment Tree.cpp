struct Node{
    // define attributes here
};
 
Node init(ll val){
    Node cur;
    // initialize attributes here
    return cur;
}
 
const ll MAXN = 2e5 + 5;
// Node t[4*MAXN]
vector<Node> t(4*MAXN, init()); // initialize with default init
vector<ll> v;
 
 
Node merge( Node l, Node r){
    Node p;
    // main stuff here
    return p;
}
 
void build(ll tl, ll tr, ll level){
    if(tl == tr ){
        t[level] = init(); // init here
        return;
    }
    ll tm = tl + (tr - tl) / 2;
 
    build(tl, tm, 2*level);
    build(tm+1, tr, 2*level + 1);
 
    t[level] = merge(t[2*level], t[2*level + 1]);
}
 
void update(ll tl, ll tr, ll level, ll pos, ll val){
    if(tl == tr){
        t[level] = init(); // init here
        return;
    }
    ll tm = tl + (tr - tl)/2;
 
    if(pos <= tm) update(tl, tm, 2*level, pos, val);
    else update(tm+1, tr, 2*level + 1, pos, val);
 
    t[level] = merge(t[2*level], t[2*level + 1] );
}
 
Node query(ll tl, ll tr, ll level, ll l, ll r) {
    if(r < tl || tr < l) return init(); // init here
    if(tl >= l && tr <= r) return t[level];
    ll mid = (tl + tr) >> 1;
    return merge(query( tl, mid, 2 * level, l, r), query( mid + 1, tr, 2 * level + 1, l, r));
}
// vector v already declared up
 