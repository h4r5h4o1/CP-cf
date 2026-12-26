#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
#define ll long long
const int N = 200005;
using pll = pair<ll, ll>;
// ll fact[N], invfact[N];
// vector<ll> spf(N);
// ll binpow(ll a, ll b)
// {
//     ll res = 1;
//     while (b)
//     {
//         if (b & 1)
//             res = res * a % mod;
//         a = a * a % mod;
//         b >>= 1;
//     }
//     return res;
// }
// void init()
// {
//     fact[0] = invfact[0] = 1;
//     for (ll i = 1; i < N; i++)
//         fact[i] = fact[i - 1] * i % mod;
//     invfact[N - 1] = binpow(fact[N - 1], mod - 2);
//     for (ll i = N - 1; i >= 1; i--)
//         invfact[i - 1] = invfact[i] * i % mod;
// }
// ll ncr(ll n, ll r)
// {
//     if (r < 0 || r > n)
//         return 0;
//     return fact[n] * invfact[r] % mod * invfact[n - r] % mod;
// }
// string bitsofx(ll x)
// {
//     if (x == 0)
//         return "0";
//     string s;
//     while (x)
//     {
//         s += char('0' + (x & 1));
//         x >>= 1;
//     }
//     reverse(s.begin(), s.end());
//     return s;
// }
// string digsofx(ll x)
// {
//     return to_string(x);
// }
// ll bnum(string s)
// {
//     ll x = 0;
//     for (char c : s)
//         x = x * 2 + (c - '0');
//     return x;
// }
// ll dnum(string s)
// {
//     return stoll(s);
// }
// vector<ll> strtovec(string s)
// {
//     vector<ll> v;
//     for (char c : s)
//         v.push_back(c - '0');
//     return v;
// }
// string vectostr(vector<ll> v)
// {
//     string s;
//     for (ll x : v)
//         s += char('0' + x);
//     return s;
// }
// ll gcd(ll a, ll b)
// {
//     return b ? gcd(b, a % b) : a;
// }
// ll lcm(ll a, ll b)
// {
//     return a / gcd(a, b) * b;
// }
// bool isprime(ll x)
// {
//     if (x < 2)
//         return false;
//     for (ll i = 2; i * i <= x; i++)
//         if (x % i == 0)
//             return false;
//     return true;
// }
// vector<ll> primes(ll n)
// {
//     vector<bool> p(n + 1, true);
//     vector<ll> v;
//     p[0] = p[1] = false;
//     for (ll i = 2; i <= n; i++)
//     {
//         if (p[i])
//         {
//             v.push_back(i);
//             if (i * i <= n)
//                 for (ll j = i * i; j <= n; j += i)
//                     p[j] = false;
//         }
//     }
//     return v;
// }
// vector<ll> factors(ll x)
// {
//     vector<ll> v;
//     for (ll i = 1; i * i <= x; i++)
//     {
//         if (x % i == 0)
//         {
//             v.push_back(i);
//             if (i != x / i)
//                 v.push_back(x / i);
//         }
//     }
//     sort(v.begin(), v.end());
//     return v;
// }
// void initspf()
// {
//     for (ll i = 0; i < N; i++)
//         spf[i] = i;
//     for (ll i = 2; i * i < N; i++)
//     {
//         if (spf[i] == i)
//         {
//             for (ll j = i * i; j < N; j += i)
//             {
//                 if (spf[j] == j)
//                     spf[j] = i;
//             }
//         }
//     }
// }
// vector<ll> primefactorsusingspf(ll x)
// {
//     vector<ll> v;
//     while (x > 1)
//     {
//         v.push_back(spf[x]);
//         x /= spf[x];
//     }
//     return v;
// }
// vector<ll> primefactors(ll n)
// {
//     vector<ll> v;
//     for (ll i = 2; i * i <= n; i++)
//     {
//         while (n % i == 0)
//         {
//             v.push_back(i);
//             n /= i;
//         }
//     }
//     if (n > 1)
//         v.push_back(n);
//     return v;
// }
// void dfs(ll node, vector<vector<ll>> &adj, vector<bool> &vis)
// {
//     vis[node] = true;
//     for (ll child : adj[node])
//     {
//         if (!vis[child])
//             dfs(child, adj, vis);
//     }
// }
// void bfs(ll start, vector<vector<ll>> &adj, vector<bool> &vis)
// {
//     queue<ll> q;
//     q.push(start);
//     vis[start] = true;
//     while (!q.empty())
//     {
//         ll node = q.front();
//         q.pop();
//         for (ll child : adj[node])
//         {
//             if (!vis[child])
//             {
//                 vis[child] = true;
//                 q.push(child);
//             }
//         }
//     }
// }
void solve();
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // freopen("ans.in", "r", stdin);
    // freopen("ans.out", "w", stdout);
    // init();
    // initspf();
    ll t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}
ll f(ll x){
    ll p = 1;
    while(x%(p*2) == 0) p*=2;
    return p;
}
ll binpow(ll a, ll b, ll m)
{
    ll res = 1;
    while (b)
    {
        if (b & 1)
            res = res * a % m;
        a = a * a % m;
        b >>= 1;
    }
    return res;
}
void solve()
{
    ll n;
    cin >> n;
    vector<vector<ll>> a(n, vector<ll>(n));
    for(ll i = 0; i < n; i++){
        for(ll j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    vector<pll> b(2*n-1);
    for(ll i = 0; i < n; i++){
        b[i] = {0, i};
    }
    for(ll i = n; i < 2*n-1; i++){
        b[i] = {i-n+1, n-1}; 
    }
    vector<pll> c(2*n-1);
    for(ll i = 0; i < n; i++){
        c[i] = {n-1-i, 0};
    }
    for(ll i = n; i < 2*n-1; i++){
        c[i] = {0, i-n+1}; 
    }
    vector<ll> bv(2*n-1, 0);
    for(ll i = 0; i < 2*n-1; i++){
        ll ans = 0;
        ll f = b[i].first;
        ll fn = b[i].second;
        while(f < n && fn >= 0){
            ans += a[f][fn];
            fn--;
            f++;
        }
        bv[i] = ans;
    }
    vector<vector<ll>> acv(n, vector<ll>(n, 0));
    for(ll i = 0; i < 2*n-1; i++){
        ll ans = bv[i];
        ll f = b[i].first;
        ll fn = b[i].second;
        while(f < n && fn >= 0){
            acv[f][fn] += ans;
            fn--;
            f++;
        }
    }
    vector<ll> cv(2*n-1, 0);
    for(ll i = 0; i < 2*n-1; i++){
        ll ans = 0;
        ll f = c[i].first;
        ll fn = c[i].second;
        while(f < n && fn < n){
            ans += a[f][fn];
            fn++;
            f++;
        }
        cv[i] = ans;
    }
    for(ll i = 0; i < 2*n-1; i++){
        ll ans = cv[i];
        ll f = c[i].first;
        ll fn = c[i].second;
        while(f < n && fn < n){
            acv[f][fn] += ans;
            fn++;
            f++;
        }
    }
    pll po, pe;
ll mo = LLONG_MIN, me = LLONG_MIN;
    for(ll i = 0; i < n; i++){
        for(ll j = 0; j < n; j++){
            acv[i][j] -= a[i][j];
            if((i+j)%2 == 0){
                if(acv[i][j] > mo){
                    mo = acv[i][j];
                    po = {i, j};
                }
            }
            else{
                if(acv[i][j] > me){
                    me = acv[i][j];
                    pe = {i, j};
                }
            }
        }
    }
    cout << me + mo << endl;
    cout << po.first+1 << " " << po.second+1 << " "  << pe.first+1 << " " << pe.second+1 << endl; 
} 