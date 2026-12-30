// name: ListHasString  // src: GUESS (confidence: low) (walks linked list at a1+0x28, strcmp against a2, returns found-or-not bool)
// sub_1412cc340: searches linked list at +0x28 for a string matching a2
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412cc340_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc340_a1 {
    unsigned char _pad_0[0x28];
    void* head;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cc340_a1) == 0x30, "Struct_1412cc340_a1 layout");
}

#pragma intrinsic(strcmp)

extern "C" char DAT_141b58020[];

namespace {
struct ListNode {
    const char* str;
    void* pad1;
    void* pad2;
    ListNode* next;
};
}

extern "C" bool sub_1412cc340(Struct_1412cc340_a1* table /* src: GUESS (medium) */, const char* key /* src: GUESS (medium) */) {
    ListNode* node = (ListNode*)table->head;
    if (!node)
        return false;
    do {
        const char* s = node->str ? node->str : str_Empty_19;
        if (!strcmp(s, key))
            break;
        node = node->next;
    } while (node);
    return node != nullptr;
}
