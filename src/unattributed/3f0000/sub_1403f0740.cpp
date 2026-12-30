// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: medium) (deletes all following nodes and clears the item; ends the teardown of the dialogue item list)
// sub_1403f0740: recursive linked-list teardown (frees 16-byte nodes via sub_1415a743c), clears head
#include "types/Struct_1403f0740.h"

namespace {
// Struct_1403f0740_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0740_node {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f0740_node) == 0x10, "Struct_1403f0740_node layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
typedef void* (*FreeFn16)(void*, unsigned int);

extern "C" long long* sub_1403f0740(Struct_1403f0740* list /* src: GUESS (medium) */) {
    long long* lastLink = 0;  // src: GUESS (low) (last next-slot visited, returned to caller)
    Struct_1403f0740_node* node = (Struct_1403f0740_node*)list->unk08;  // src: GUESS (medium) (head of child list at list[1])
    if (node) {
        do {
            lastLink = &node->next;
            node = (Struct_1403f0740_node*)node->next;
            *lastLink = 0;
            Struct_1403f0740* child = (Struct_1403f0740*)list->unk08;  // src: GUESS (medium) (current child node to free)
            if (child) {
                sub_1403f0740(child);
                lastLink = (long long*)((FreeFn16)operator_delete_sized)(child, 0x10);
            }
            list->unk08 = (long long)node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return lastLink;  // src: GUESS (low)
}
