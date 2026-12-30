// name: TESTopicInfo::ClearResponseList  // src: GUESS (confidence: medium) (walks a 0x48-byte node chain via +0x40 freeing each, nulls head; caller GetResponseList)
// sub_1403f1010: free a singly-linked chain of 0x48-byte nodes (next at +0x40) and null the head.
#include "types/Struct_1403f3300.h"

namespace {
// Struct_1403f1010_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f1010_node {
    unsigned char _pad_0[0x40];
    void* next;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f1010_node) == 0x48, "Struct_1403f1010_node layout");
}

// Opaque_1403f1010_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f1010_next;
extern "C" void BSFixedString_Release_AtOffset_0x28(void*);  // 1403ec910
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_1403f1010(Struct_1403f3300** head /* src: GUESS (medium) */) {
    Struct_1403f1010_node* node = (Struct_1403f1010_node*)*head;  // src: GUESS (high)
    if (node == 0) {
        *head = 0;
        return;
    }
    Opaque_1403f1010_next* next;  // src: GUESS (high)
    do {
        next = (Opaque_1403f1010_next*)node->next;
        BSFixedString_Release_AtOffset_0x28(node);
        operator_delete_sized(node, 0x48);  // sized free of one 0x48-byte node
        node = (Struct_1403f1010_node*)next;
    } while (next != 0);
    *head = 0;
}
