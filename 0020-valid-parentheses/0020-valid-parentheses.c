bool isValid(char* s) {
    char* st =NULL;
    int size =0;
    int len = strlen(s);
    for(int i=0;i<len;++i){
        if(s[i]=='('||s[i]=='['||s[i]=='{'){
            if(st==NULL){
                st=malloc(sizeof(char));
                st[size++]=s[i];
            }
            else{
                size++;
                st=realloc(st,size);
                st[size-1]=s[i];
            }
        }
        else if(size>0&&s[i]==')'&&st[size-1]=='('){
            size--;
            if(size==0){
                free(st);
                st=NULL;
            }
            else{
                st= realloc(st,size);
            }
        }
        else if(size>0&&s[i]==']'&&st[size-1]=='['){
            size--;
            if(size==0){
                free(st);
                st=NULL;
            }
            else{
                st= realloc(st,size);
            }
        }
        else if(size>0&&s[i]=='}'&&st[size-1]=='{'){
            size--;
            if(size==0){
                free(st);
                st=NULL;
            }
            else{
               st = realloc(st,size); 
            }
        }
        else{
            return false;
        }
    }
    if(st!=NULL){
        return false;
    }
    return true;
}