typedef struct Node{
    int value;
    struct Node *next;
}Node;

typedef struct MyLinkedList{
    Node* head;    
} MyLinkedList;


MyLinkedList* myLinkedListCreate() {
    MyLinkedList* obj=malloc(sizeof(struct MyLinkedList));
    obj->head=NULL;
    return obj;
}

int myLinkedListGet(MyLinkedList* obj, int index) {
    if(obj==NULL||obj->head==NULL){
        return -1;
    }
    Node * cur =obj->head;
    while(cur&&index--){
        cur =cur->next;
    }
    if(cur==NULL){
        return -1;
    }
    return cur->value;
}

void myLinkedListAddAtHead(MyLinkedList* obj, int val) {
    Node *unit = malloc(sizeof(Node));
    unit->value=val;
    if(obj->head==NULL){
        obj->head=unit;
        unit->next=NULL;
    }
    else{
        unit->next=obj->head;
        obj->head=unit;
    }
    return;
}

void myLinkedListAddAtTail(MyLinkedList* obj, int val) {
    Node *unit = malloc(sizeof(Node));
    unit->value =val;
    unit->next=NULL;
    if(obj->head==NULL){
        obj->head=unit;
        return ;
    }
    Node* cur =obj->head;
    while(cur->next!=NULL){
        cur=cur->next;
    }
    cur->next = unit;
    return;
}

void myLinkedListAddAtIndex(MyLinkedList* obj, int index, int val) {
    if(index==0){
        myLinkedListAddAtHead(obj,val);
        return;
    }
    Node *unit = malloc(sizeof(Node));
    unit->value= val;
    Node dummy;
    dummy.next = obj->head;
    Node *cur = &dummy;
    while(cur&&index--){
        cur=cur->next;
    }
    // cur =NULL(非法) // cur->next ==NULL(add tail);
    if(cur==NULL){
        return ;
    }
    if(cur->next==NULL){
        cur->next = unit;
        unit->next=NULL;
    }
    else{
        unit->next = cur->next;
        cur->next = unit;
    }
    return ;
}

void myLinkedListDeleteAtIndex(MyLinkedList* obj, int index) {
    Node dummy;
    dummy.next=obj->head;
    Node *cur = &dummy;
    while(cur&&index--){
        cur=cur->next;
    }
    if(cur==NULL||cur->next==NULL){
        return ;
    }
    Node *garbage = cur->next;
    cur->next = cur->next->next;
    free(garbage);
    obj->head=dummy.next;
    return;
}

void myLinkedListFree(MyLinkedList* obj) {
    Node *cur = obj->head;
    while(cur){
        Node *tmp = cur;
        cur=cur->next;
        free(tmp);
    }
    free(obj);
}

/**
 * Your MyLinkedList struct will be instantiated and called as such:
 * MyLinkedList* obj = myLinkedListCreate();
 * int param_1 = myLinkedListGet(obj, index);
 
 * myLinkedListAddAtHead(obj, val);
 
 * myLinkedListAddAtTail(obj, val);
 
 * myLinkedListAddAtIndex(obj, index, val);
 
 * myLinkedListDeleteAtIndex(obj, index);
 
 * myLinkedListFree(obj);
*/