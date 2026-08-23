struct node{
        int data;
        node *next;
        node(int value): data(value), next(nullptr){}

};
class LinkedList {
public:
    node *head;
    LinkedList(): head(nullptr) {}

    int get(int index) {
        int count=0;
        node *temp =head;
        while(temp != nullptr){
            if(count==index){
                return temp->data;
            }
            temp=temp->next;
            count++;
        }
        return -1;
    }

    void insertHead(int val) {
        //make a node with data val and pointTo head
        node *newNode = new node(val);
        //poniting the next of new head to old head
        newNode->next=head;
        //making newnode new head
        head=newNode;
    }
    
    void insertTail(int val) {
        //make the tail node ready to be pointed
        node *newNode = new node(val);
        newNode->next=nullptr;
        node *temp=head;
        //deal with empty
        if(head==nullptr){
            head=newNode;
            return;
        }
        //get the old tail
   
        while(temp->next !=nullptr){
            temp=temp->next;
            
        }
        //point the old tail
        temp->next=newNode;
        
    }

    bool remove(int index) {
        int count=0;
        node *temp =head;
        //deal with empty
        if(head==nullptr){
            return false;
        }
        //deal with head case
        if(index==0){
            node *temp=head;
            head=head->next;
            delete temp;
            return true;
        }
        //arriving one step back to the target
        while(temp!=nullptr && count<index-1){
            temp=temp->next;
            count++;
        }
        //deal with temp pointing to out of bound
        if(temp==nullptr || temp->next== nullptr){
            return false;
        }
        node *removed = temp->next;
        temp->next=removed->next;
        delete removed;
        return true;
    }

    vector<int> getValues() {
        vector<int> list;
        node *temp=head;
        while(temp != nullptr){
            list.push_back(temp->data);
            temp=temp->next;
        }
        return list;
    }
};
