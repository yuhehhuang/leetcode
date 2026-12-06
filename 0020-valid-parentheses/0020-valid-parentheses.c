bool isValid(char* s) {
    char *st =NULL;
    int size =0;
    while(*s!='\0'){
        char unit = *s;
        if(unit =='('||unit=='['||unit=='{'){
            if(st==NULL){
                size++;
                st = malloc(sizeof(char)*size);
                *st = unit;
            }
            else{
                size++;
                st =realloc(st,size);
                st[size-1]=unit;
            }
        }
        else if(size!=0&&((unit ==')'&&st[size-1]=='(')||(unit==']'&&st[size-1]=='[')||(unit=='}'&&st[size-1]=='{'))){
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
        s++;
    }
    if(st!=NULL){
        return false;
    }
    return true;
}