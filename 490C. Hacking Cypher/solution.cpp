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
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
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
    string s;
    ll a, b;
    cin >> s >> a >> b;
    ll n = s.size();
    ll b1 = (s[n-1]-'0')%b;
    ll a1 = 0;
    vector<ll> aaa(n, 0);
    vector<ll> pppp(n, 0);
    ll pp = 0;
    for(ll i = 1; i < n; i++){
        ll d = 10%a;
        d *= aaa[i-1];
        d%= a;
        d += (s[i-1]-'0')%a;
        d %= a;
        aaa[i] = d;
        pppp[i] = pppp[i-1];
        if(s[i-1] != '0') pppp[i] = 1;
    }
    ll bb = 0;
    ll flag = -1;
    ll pos = 0;
    for(ll i = n-1; i >= 1; i--){
        if(s[i] != '0') pos = 1;
        ll ta = (s[i]-'0')%b;
        ta *= binpow(10, n-1-i, b);
        ta %= b;
        bb += ta;
        bb %= b;
        if(pos && pppp[i] && bb == 0 && aaa[i] == 0){
            flag = i;
            break;
        }
 
    }
    if(flag == -1) cout << "NO" << endl;
    else{
        cout << "YES" << endl;
        for(ll i = 0; i < flag; i++) cout << s[i];
        cout << endl;;
        for(ll i = flag ; i < n; i++) cout << s[i];
        cout << endl;
    }
} 