char* longestCommonPrefix(char** strs, int strsSize) {
    int len =INT_MAX;
    char* ans = malloc(sizeof(char)*(strlen(strs[0])+1));
    for(int i=0;i<strlen(strs[0]);++i){
        for(int j=1;j<strsSize;++j){
            if(strs[0][i]!=strs[j][i]){
                ans[i]='\0';
                return ans;
            }
        }
        ans[i]=strs[0][i];
    }
    ans[strlen(strs[0])]='\0';
    return ans;

}