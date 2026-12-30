// name: AppendNodeToList  // src: GUESS (confidence: medium) (appends at tail; links next @+0x30, prev @+0x38)
// sub_140cd4e30 -- append `node` to a doubly linked list {head, tail} (links: next @+0x30, prev @+0x38).

namespace {
// Struct_140cd4e30_list: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd4e30_list {
    unsigned char _pad_0[0x30];
    char* next;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140cd4e30_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd4e30_node {
    unsigned char _pad_0[0x30];
    char* next;                        // 30  src: GUESS (medium)
    char* prev;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4e30_node) == 0x40, "Struct_140cd4e30_node layout");
}
extern "C" void sub_140cd4e30(char** list /* src: GUESS (high) */, Struct_140cd4e30_node* node /* src: GUESS (high) */) {
    if (list[0] || list[1]) {
        node->prev = list[1];  // new node's prev -> old tail
        node->next = 0;  // new node has no next
        ((Struct_140cd4e30_list*)list[1])->next = (char*)node;  // old tail's next -> new node
        list[1] = (char*)node;  // node becomes tail
    } else {
        list[0] = (char*)node;  // empty list: node is head
        list[1] = (char*)node;  // and tail
    }
}
