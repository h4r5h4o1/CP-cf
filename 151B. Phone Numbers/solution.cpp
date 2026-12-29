#include <bits/stdc++.h>
using namespace std;
#define mod 998244353
#define ll long long
// const int N = 200005;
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
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    // init();
    // initspf();
    ll t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}
void solve()
{
    ll n;
    cin >> n;
    vector<ll> t(n), p(n), g(n);
    vector<string> nam(n);
    for(ll i = 0; i < n; i++){
        ll s;
        cin >> s;
        string nn ;
        cin >> nn;
        ll ts = 0, ps = 0, gs = 0;
        for(ll j = 0; j < s; j++){
            string d;
            cin >> d;
            vector<ll> a(6);
            a[0] = d[0]-'0';
            a[1] = d[1]-'0';
            a[2] = d[3]-'0';
            a[3] = d[4]-'0';
            a[4] = d[6]-'0';
            a[5] = d[7]-'0';
            ll sss = 1;
            ll inn = 1;
            for(ll k = 1; k < 6; k++){
                if(a[k] != a[k-1]) sss = 0;
                if(a[k] >= a[k-1]) inn = 0;
            }
            if(sss == 1) ts++;
            else if(inn == 1) ps++;
            else gs++;
        }
        t[i] = ts;
        g[i] = gs;
        p[i] = ps;
        nam[i] = nn;
    }
    cout << "If you want to call a taxi, you should call: ";
    ll tm = *max_element(t.begin(), t.end());
    ll s = 0;
    for(ll i = 0; i < n; i++){
        if(t[i] == tm){
            if(s == 0){
                cout << nam[i];
                s = 1;
            }
            else{
                cout << ", " << nam[i];
            }
        }
    }
    cout << "." << endl;
    cout << "If you want to order a pizza, you should call: ";
    ll pm = *max_element(p.begin(), p.end());
    s = 0;
    for(ll i = 0; i < n; i++){
        if(p[i] == pm){
            if(s == 0){
                cout << nam[i];
                s = 1;
            }
            else{
                cout << ", " << nam[i];
            }
        }
    }
    cout << "." << endl;
    cout << "If you want to go to a cafe with a wonderful girl, you should call: ";
    ll gm = *max_element(g.begin(), g.end());
    s = 0;
    for(ll i = 0; i < n; i++){
        if(g[i] == gm){
            if(s == 0){
                cout << nam[i];
                s = 1;
            }
            else{
                cout << ", " << nam[i];
            }
        }
    }
    cout << "." << endl;
}