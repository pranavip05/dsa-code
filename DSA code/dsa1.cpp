#include<iostream>
#include<unordered_map>
#include<string>

using namespace std;
class telephonebook{
    private:
    unordered_map<string,string>contacts;
    public:
    void addcontact(const string&name,const string&number){
        contacts[name]=number;
    }
    string findcontact(const string&name){
        if(contacts.find(name)!=contacts.end()){
            return contacts[name];
        }
        else{
            return "contact not found";
        }
    }


};

int main(){
    telephonebook telephonebook;
    string name,number;
    char choice;

    do{
        cout<<"choose an option:\n";
        cout<<"1.add a contact\n";
        cout<<"2.find a contact\n";
        cout<<"3.exit\n";
        cin>>choice;

        switch(choice){
            case 'a':
            cout<<"enter name:";
            cin>>name;
            cout<<"enter number:";
            cin>>number;
            telephonebook.addcontact(name,number);
            break;
            case 'b':
            cout<<"enter name to find:";
            cin>>name;
            cout<<"number:"<<telephonebook.findcontact(name)<<endl;
            break;
            case 'c':
            cout<<"existing...\n";
            break;
            default:
            cout<<"invalid choice\n";

        }   
    }while(choice !='c');
        return 0;
}
