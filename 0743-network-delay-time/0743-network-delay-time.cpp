/******************************************************************************
                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

//★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★
// (ಠ_ಠ)  Thinking...

//It is just a code...

//  ████████████████████████████████████████████████████████████████████████████
//  █                                                                          █
//  █    ██╗  ██╗ █████╗  ██████╗██╗  ██╗███████╗██████╗      Never            █
//  █    ██║  ██║██╔══██╗██╔════╝██║ ██╔╝██╔════╝██╔══██╗     Give_Up          █
//  █    ███████║███████║██║     █████╔╝ █████╗  ██████╔╝     Keep going       █
//  █    ██╔══██║██╔══██║██║     ██╔═██╗ ██╔══╝  ██╔══██╗                      █
//  █    ██║  ██║██║  ██║╚██████╗██║  ██╗███████╗██║  ██║                      █
//  █    ╚═╝  ╚═╝╚═╝  ╚═╝ ╚═════╝╚═╝  ╚═╝╚══════╝╚═╝  ╚═╝                      █
//  █                                                                          █
//  █                         AKSHAY                                           █
//  █                                  RANDY ORTON                             █
//  █        > Access Granted          BRYAN LA                                █
//  █        > Code Never Lies         ANUJBHATI                               █
//  █        > Debug Like a Hacker     GREAT KHALI                             █
//  █                                                                          █
//  ████████████████████████████████████████████████████████████████████████████

 /******************************************************************************
Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java,
PHP, Ruby, Perl, C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C,
Assembly, HTML, CSS, JS, SQLite, Prolog. Code, Compile, Run and Debug online
from anywhere in world.

*******************************************************************************/

/********************************************************************************
//This code is designed by Akshay Bhati
//Educational Codeforces Round 1125 (Div. 3)
//Problem B. Did Not Go to Print? in C++

*****************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
// Akshay Bhati Template
#pragma GCC optimize("O2")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;
typedef long long ll;
using truth = bool;
using english = char;
using akt = int;
using decimal = float;
using ddecimal = double;
typedef vector<int> vi;
typedef vector<bool> vb;
typedef vector<char> vc;
typedef vector<double> vd;
typedef vector<string> vs;
typedef pair<ll, ll> pll;
typedef pair<int, int> pii;
typedef pair<int, bool> pib;
typedef pair<bool, int> pbi;
typedef pair<char, bool> pcb;
typedef pair<string, int> psi;
typedef pair<char, int> pci;
typedef pair<int, char> pic;
typedef pair<string, string> pss;
typedef pair<char, char> pcc;
typedef pair<int, vi> pivi;
typedef vector<vi> vvi;
typedef vector<vb> vvb;
typedef vector<vc> vvc;
typedef vector<vd> vvd;
typedef vector<vs> vvs;
typedef vector<pii> vpii;
typedef vector<pll> vpll;
typedef vector<pib> vpib;
typedef vector<pcb> vpcb;
typedef vector<psi> vpsi;
typedef vector<pci> vpci;
typedef vector<pic> vpic;
typedef vector<pss> vpss;
typedef vector<ll> vll;
typedef vector<vll> vvll;
typedef vector<vvi> vvvi;
double EPS = 1e-9;
int INF = 1000000005;
long long INFF = 1000000000000000005LL;
double PI = acos(-1);

#define FOR(a, b, c) for (int a = b; a < c; a++)
#define FOR1(a, b, c) for (int a = b; a <= c; ++a)
#define Rep(i, n) FOR(i, 0, n)
#define Rep1(i, n) FOR1(i, 1, n)
#define CREP(a, b, c, d) for (int a = b; a < c; a += d)
#define RepA(ele, nums) for (auto& ele : nums)
#define WHL(i, n) while (i < n)
#define fi first
#define se second
#define mp make_pair
#define pb push_back
#define ALL(v) v.begin(), v.end()
#define Sort(v) sort(ALL(v))
#define REVERSE(v) reverse(ALL(v))
#define mxe(v) max_element(ALL(v))
#define mie(v) min_element(ALL(v))
#define bitsDedo(n) __builtin_popcount(n)
#define umii unordered_map<int, int>
#define umci unordered_map<char, int>
#define umcc unordered_map<char, char>
#define umsi unordered_map<string, int>
#define umcs unordered_map<char, string>
#define umsc unordered_map<string, char>
#define umipii unordered_map<int, pii>
#define umpiii unordered_map<pii, int>
#define umivi unordered_map<int, vi>
#define umili unordered_map<int, list<int>>
#define umss unordered_map<string, string>
#define umsvs unordered_map<string, vs>
#define usi unordered_set<int>
#define usc unordered_set<char>
#define uss unordered_set<string>
#define sti stack<int>
#define stc stack<char>
#define sts stack<string>
#define stvi stack<vi>
#define stpii stack<pii>
#define qi queue<int>
#define qc queue<char>
#define qs queue<string>
#define qvi queue<vi>
#define qpii queue<pii>
#define qnode queue<TreeNode*>
#define mii map<int, int>
#define mpiii map<pii, int>
#define mipii map<int, pii>
#define mivi map<int, vi>
#define mllll map<LL, LL>
#define mci map<char, int>
#define mcc map<char, char>
#define msi map<string, int>
#define mss map<string, string>
#define vumii vector<umii>
#define MaxHeap priority_queue<int, vi>
#define MinHeap priority_queue<int, vi, greater<int>>
template <class Y> void swap(Y& x, Y& y) {
    x = x + y;
    y = x - y;
    x = x - y;
}

template <typename X, typename Y> void add(X& x, Y& y) { return x + y; }

int lsb(int x) { return x & -x; }

int msb(int x) {
    if (x == 0)
        return 0;
    return 1 << (31 - __builtin_clz(x));
}

template <class T> class Stack {
public:
    int top;
    int size;
    T* arr;
    int capacity;
    Stack(int capacity) {
        this->capacity = capacity;
        this->top = -1;
        this->size = 0;
        this->arr = (T*)calloc(sizeof(T), capacity);
    }
    bool isEmpty() { return this->top == -1; }
    bool isFull() { return this->size == this->capacity; }
    void push(T val) {
        if (isEmpty())
            return;
        this->size++;
        this->top++;
        this->arr[this->top] = val;
    }
    T pop() {
        if (isFull())
            return NULL;
        T val = this->arr[this->top];
        this->size--;
        this->top--;
        return val;
    }
};

int llb(vi& nums, int x) {
    int n = nums.size();
    int l = 0, h = n - 1;
    int ans = n;
    while (l <= h) {
        int m = (l + ((h - l) >> 1));
        if (nums[m] >= x) {
            ans = m;
            h = m - 1;
        } else
            l = m + 1;
    }
    return ans;
}

int ub(vi& nums, int x) {
    int n = nums.size();
    int l = 0, h = n - 1;
    int ans = n;
    while (l <= h) {
        int m = (l + ((h - l) >> 1));
        if (nums[m] > x) {
            ans = m;
            h = m - 1;
        } else
            l = m + 1;
    }
    return ans;
}

ll power(akt a, akt b, const akt mod = 1000000007) {
    ll res = 1;
    while (b) {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}

// End of Akshay Bhati Template
const int mod = 1000000007;
class Solution {
public:
    int networkDelayTime(vvi& times, int n, int k) {
        vpii adj[n + 1];
        RepA(time, times) {
            akt u = time[0];
            akt v = time[1];
            akt w = time[2];

            adj[u].pb({v, w});
        }

        vll dist(n + 1, INFF);
        vb vis(n + 1, false);

        priority_queue<pll, vpll, greater<pll>> pq; //{distance, node}
        pq.push({0, k});
        dist[k] = 0;

        while (!pq.empty()) {
            auto [d, node] = pq.top();
            pq.pop();

            if (vis[node])
                continue;
            vis[node] = true;

            RepA(neigh, adj[node]) {
                auto child = neigh.fi;
                auto wt = neigh.se;
                if (dist[node] + wt < dist[child]) {
                    dist[child] = dist[node] + wt;
                    pq.push({dist[child], child});
                }
            }
        }
        akt ans = 0;
        Rep1(i, n) {
            if (dist[i] == INFF)
                return -1;
            ans = fmax(ans, dist[i]);
        }
        return ans;
    }
};

// (^_^)
// <( )>
//  / \
// /\/Code Over
// ★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★