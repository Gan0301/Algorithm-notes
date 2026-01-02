#include<bits/stdc++.h>
#define int long long
using namespace std;
int l,k,m,n,q;
int p[1005][1005],vis[1005],dp[45][1005];
string s,t,a[10];
void calc()
{
    for(int L = 1;L<=q;L++)//
        for(int R = L;R<=q;R++){//份数大小界定
            memset(vis,0,sizeof(vis));
            for(int i = 1;i<=n;i++){//判断是否存在a[i];
                for(int j = L;j<=R;j++){//j是首字母的下标
                    if(R-j+1<a[i].size()||vis[j])continue;//加过或者超过a[i]长度    
                    if(s.substr(j,a[i].size())==a[i]){
                        p[L][R]++;//符合条件,LR记录份首尾下标;
                        vis[j]=1;
                    }
                }
            }
        }
    for(int i = 1;i<=q;i++){
        dp[1][i]=p[1][i];
    }
    for(int i = 2;i<=m;i++){//分成m份
        for(int j = i;j<=q;j++){//j长度
            for(int k = i-1;k<j;k++){//上一个状态
                dp[i][j]=max(dp[i][j],dp[i-1][k]+p[k+1][j]);
            }
        }
    }
    cout<<dp[m][q];
}
signed main()
{
    cin>>l>>m;
    while(l--)cin>>t,s+=t;
    q = s.size();
    s=' '+s;
    cin>>n;
    for(int i = 1;i<=n;i++)cin>>a[i];
    calc();
}