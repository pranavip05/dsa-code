#include<iostream>
#include<list>
#include<utility>
class dictionary{
    private:
    static const int table_size=100;
    std::list<std::pair<int,int>>table[table_size];
    int hash(int key){
        return key%table_size;
    }
    public:
    void insert(int key,int value){
        int index=hash(key);
        for(auto&entry:table[index]){
            if(entry.first==key){
                std::cerr<<"error:key already exist"<<std::endl;
                return;
            }

        }
        table[index].push_back(std::make_pair(key,value));
    }
    int find(int key){
        int index=hash(key);
        for(const auto&entry:table[index]){
            if(entry.first==key)
            return entry.second;

        }
         std::cerr<<"error:key not found"<<std::endl;
         return -1;

    }
    void remove(int key){
        int index=hash(key);
        for(auto it =table[index].begin();it != table[index].end();++it){
            if(it -> first==key){
                table[index].erase(it);
                return;
            }
        }
        std::cerr<<"error:key not found"<<std::endl;
    }
    
};
int main(){
    dictionary dict;
    dict.insert(1,10);
    dict.insert(2,20);
    dict.insert(3,30);
    dict.insert(4,40);
    std::cout<<"value for key 2:"<<dict.find(2)<<std::endl;
    std::cout<<"value for key 5:"<<dict.find(5)<<std::endl;
    dict.remove(2);
    std::cout<<"value for key 2 after deletion:"<<dict.find(2)<<std::endl;
    return 0;
}