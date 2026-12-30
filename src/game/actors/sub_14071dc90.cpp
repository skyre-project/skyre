// name: ReleaseLinkedNodeList  // src: GUESS (confidence: low) (walks next pointer at +0x30, frees each node with size 0x38, nulls the head)
// Walks a singly linked list (next at +0x30), frees each node via sub_1415a743c(node,0x38), and clears the head.

namespace {
// Struct_14071dc90_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071dc90_listHead {
    void* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14071dc90_listHead) == 0x8, "Struct_14071dc90_listHead layout");
}

namespace {
// Struct_14071dc90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071dc90_node {
    unsigned char _pad_0[0x30];
    Struct_14071dc90_node* next;  // 30  next node  src: GUESS (low)
};
static_assert(sizeof(Struct_14071dc90_node) == 0x38, "Struct_14071dc90_node layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14071dc90(Struct_14071dc90_listHead* listHead /* src: GUESS (medium) */) {
    Struct_14071dc90_node* next = (Struct_14071dc90_node*)listHead->next;  // src: GUESS (high)
    if (next) {
        do {
            Struct_14071dc90_node* node = next;  // src: GUESS (high)
            next = node->next;
            operator_delete_sized(node, 0x38);
        } while (next);
        listHead->next = 0;
    } else {
        listHead->next = 0;
    }
}
