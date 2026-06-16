#include<bits/stdc++.h>
using namespace std;
 
const int MOD = 1e9 + 7;
const int MAX_N = 1e6; // We'll use 1e6 for practical purposes
#include <ext/pb_ds/assoc_container.hpp> // Common file
#include <ext/pb_ds/tree_policy.hpp> // Including tree_order_statistics_node_update
#include <functional> // For less
using namespace __gnu_pbds;
typedef tree<int, null_type, std::less<int>, rb_tree_tag, tree_order_statistics_node_update> pbds;
using namespace std;
#define pb push_back
#define ppb pop_back
#define ff first
#define ss second
#define f(i,a,b)        for(ll i=a;i<b;i++)
#define fm(i,a,b)       for(ll i=a;i>=b;i--)
#define fc(i,a,b,c)      for(ll i=a;i<b;i=i+c)
#define fmc(i,a,b,c)     for(ll i=a;i>=b;i=i-c)
#define fi(n)           f(i,0,n)
#define fj(n)           f(j,0,n)
#define fastfast()                      ios_base::sync_with_stdio(false); cin.tie(NULL);                    cout.tie(NULL)
typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<vector<int>> vvi;
typedef vector<ll> vll;
typedef pair<ll, ll> pll;
typedef vector<vector<ll>> vvll;
void yes(){cout << "YES" << endl;}
void no(){cout << "NO" << endl;}
void print(ll t) {cout << t << endl;}
void print(int t) {cout << t << endl;}
void print(string t) {cout << t << endl;}
void print(char t) {cout << t << endl;}
void print(lld t) {cout << t << endl;}
void print(double t) {cout << t << endl;}
void print(ull t) {cout << t << endl;}
void prn(ll n)
{
    fi(n)
    {
        cout<<i+1<<" ";
    }
    cout<<endl;
}
ll insqrt(ll n)
{
    ll s=0;
    ll e=1e10+1;
    ll ans=0;
    if(n<=0) return 0;
    while(s<=e)
    {
        ll mid=(s+e)/2;
        if(mid*mid<=n) {s=mid+1; ans=mid;}
        else e=mid-1;
    }
    return ans;
}
 
ll orar[100001][20];
void buildorar(ll arr[],ll n)
{
    fi(n) orar[i][0]=arr[i];
    fj(20)
    {
        for(int i=0;i+(1<<j)<=n;i++)
        {
            orar[i][j+1]=orar[i][j]|orar[i+(1<<(j))][j];
        }
    }
}
 
ll calculate(ll l,ll r)
{
    ll ans=0;
    fm(i,20,0)
    {
        if((1<<i) <= r-l+1)
        {
            ans=ans|orar[l][i];
            l=l+(1<<i);
        }
    }
    return ans;
}
 
ll gcd(ll a,ll b)
{
    if(b==0) return a;
    return gcd(b,a%b);
}
 
ll lcm(ll a,ll b)
{
    return (a*b)/gcd(a,b);
}
 
 
 
class DisjointSet
{
public:
    vll size,parent;
    DisjointSet(ll n)
    {
        size.resize(n+1,1);
        parent.resize(n+1,0);
        for(int i=0;i<n+1;i++) parent[i]=i;
    }
    ll findPar(ll u)
    {
        if(parent[u]==u) return u;
        else return parent[u]=findPar(parent[u]);
    }
    void unionbysize(ll u,ll v)
    {
        ll pu=findPar(u);
        ll pv=findPar(v);
        if(pu==pv) return;
        if(size[pu]<size[pv])
        {
            parent[pu]=pv;
            size[pv]+=size[pu];
        }
        else
        {
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
    }
    ll findsize(ll u)
    {
        ll pu=findPar(u);
        return size[pu];
    }
};
 
// jai shree krishna
ll fastex(ll a,ll n,ll mod)
{
    ll p=1;
    ll ld;
    while(n>0)
    {
        ld=n&1;
        if(ld==1) p=(p*a)%mod;
        a=(a*a)%mod;
        n=n>>1;
    }
    return p%mod;
}
// [The FactorialPrecompute template code goes here, as provided in the previous answer]
template<int N>
class FactorialPrecompute {
private:
    vector<long long> factorials;
    vector<long long> inv_factorials;
 
    long long modPow(long long base, long long exp) {
        long long result = 1;
        while (exp > 0) {
            if (exp & 1) result = (result * base) % MOD;
            base = (base * base) % MOD;
            exp >>= 1;
        }
        return result;
    }
 
    long long modInverse(long long n) {
        return modPow(n, MOD - 2);
    }
 
public:
    FactorialPrecompute() {
        factorials.resize(N + 1);
        inv_factorials.resize(N + 1);
        factorials[0] = inv_factorials[0] = 1;
        for (int i = 1; i <= N; i++) {
            factorials[i] = (factorials[i-1] * i) % MOD;
            inv_factorials[i] = modInverse(factorials[i]);
        }
    }
 
    long long getFactorial(int n) {
        if (n > N) {
            long long result = factorials[N];
            for (long long i = N + 1; i <= n; i++) {
                result = (result * i) % MOD;
            }
            return result;
        }
        return factorials[n];
    }
 
    long long nCr(int n, int r) {
        if (r < 0 || r > n) return 0;
        if (n > N) {
            // For n > N, we calculate directly
            long long result = 1;
            for (int i = 0; i < r; i++) {
                result = (result * (n - i)) % MOD;
                result = (result * modInverse(i + 1)) % MOD;
            }
            return result;
        }
        return (factorials[n] * inv_factorials[r] % MOD) * inv_factorials[n-r] % MOD;
    }
};
 
ll func(int node , vll &vis , vvll &adj , int col) {
    int n = accumulate(vis.begin() , vis.end() , 0);
    if(n == vis.size()) {
        return 1;
    }
    vis[node] = 1;
    ll ans = 0;
    for(auto it : adj[node]) {

        if(col == 0) {
            ans = (ans + func(it , vis , adj,!col)) % MOD;
        }
        else
        {
            ans = (ans + func(it,vis,adj,col)) % MOD;
            ans = (ans + func(it,vis,adj,!col)) % MOD;
        }
    }

    vis[node] = 0;
    return ans;
} 


int main() {
    // FactorialPrecompute<MAX_N>* fac = new FactorialPrecompute<MAX_N>();
    
    
    // Enable The upper Line When you wanna use some ncr stuff or factorials stuff. This template is really helpful in doing this.
    
    ll t = 1; 
    // cin >> t;
    while(t--) {
        int n;cin>>n;
        vvll adj(n);
        fi(n-1) {
            ll a,b;cin>>a>>b;a--;b--;
            adj[a].pb(b);
            adj[b].pb(a);
        }       
        // adj made

        vll vis(n,0);

        ll ans = func(0,vis,adj,0);
        for(auto &it : vis) {
            it = 0;
        }
        ans = (ans + func(0,vis,adj,1));
        cout<<ans<<endl;
    }
    // delete fac;
 
 
    // Whenever you use the above function for ncr , you also need un-comment this line above for deleting the fac object that you've created.
    return 0;
}