#include <bits/stdc++.h>
using namespace std;
 
#define all(x) (x).begin(), (x).end() // 1 + all(x) - 2 gives element from index 1  and from 2 elements before end()
#define vi(v,n) vector<int> v(n);
#define ll long long
#define ld long double
#define printv(v) for(auto x : v) cout << x << ' ';
#define pii pair<int,int>
#define pll pair<ll,ll>
 
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template <typename T>
using o_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T>
using o_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
// member functions :
// 1. order_of_key(k) : number of elements strictly lesser than k
// 2. find_by_order(k) : k-th element in the set (0-indexed)
//3. st.erase(st.find_by_order(st.order_of_key(k))) :to erase a single occurence of k from the set
 
template <class key, class value, class cmp = std::less<key>>
using o_map = __gnu_pbds::tree<key, value, cmp, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update>;
 
 
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
 
 
 
void solve(){
    
}
 
int32_t main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
 
 
    int t = 1;
    // cin >> t;
    
    while(t--){
        solve(); 
 
    }
}