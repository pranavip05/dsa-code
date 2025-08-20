#include<iostream>
#include<vector>
#include<string>

class Node {
public:
    std::string data;
    std::vector<Node*> children;

    Node(std::string data) : data(data) {}

    void add_child(Node* child) {
        children.push_back(child);
    }
};

void print_tree(Node* node, int level = 0) {
    for (int i = 0; i < level; ++i)
        std::cout << "\t";
    std::cout << node->data << std::endl;
    for (Node* child : node->children)
        print_tree(child, level + 1);
}

    

int main(){
    Node*book=new Node("book");
    Node*chapter1 = new Node("chapter1");
    Node*chapter2 = new Node("chapter2");
    Node*section1_1 = new Node("section1.1");
    Node*section1_2 = new Node("section1.2");
    Node*section2_1 = new Node("section2.1");
    Node*subsection1_1_1 = new Node("subsection1.1.1");
    Node*subsection1_1_2= new Node("subsection1.1.2");


    book->add_child(chapter1);
    book->add_child(chapter2);
    chapter1->add_child(section1_1);
    chapter1->add_child(section1_1);
    chapter2->add_child(section2_1);
    section1_1->add_child(subsection1_1_1);
    section1_2->add_child(subsection1_1_2);

    print_tree(book);
    delete subsection1_1_2;
    delete subsection1_1_1;
    delete section2_1;
    delete section1_2;
    delete section1_1;
    delete chapter2;
    delete chapter1;
    delete book;
    return 0;
     
}