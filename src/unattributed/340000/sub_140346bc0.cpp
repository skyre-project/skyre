// name: ClearNodeList  // src: GUESS (confidence: medium) (walks list[1] via node+8 links, calls onNode or recursively frees each node, then zeroes *list)
#include "skd_ints.h"
// sub_140346bc0: walk list at a1[1], clear links, call a2 or recursively free each node; clear *a1

namespace {
// Struct_140346bc0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346bc0_head {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140346bc0_head) == 0x10, "Struct_140346bc0_head layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" unsigned long long* sub_140346bc0(Struct_140346bc0_head* list /* src: GUESS (medium) */, unsigned long long (*onNode)(unsigned long long, unsigned long long) /* src: GUESS (medium) */, u64 nodeArg /* src: GUESS (low) */) {
    Struct_140346bc0_head* node = (Struct_140346bc0_head*)list->unk08;  // src: GUESS (medium)
    unsigned long long* link;  // src: GUESS (medium)
    if (node) {
        do {
            link = &node->unk08;
            node = (Struct_140346bc0_head*)node->unk08;
            *link = 0;
            if (onNode) {
                link = (unsigned long long*)onNode(list->unk08, nodeArg);
            } else {
                unsigned long long head = list->unk08;  // src: GUESS (medium)
                if (head) {
                    // free the head node recursively, then release its memory block
                    sub_140346bc0((Struct_140346bc0_head*)head, 0, 0);
                    operator_delete_sized((void*)head, 0x10);
                }
            }
            list->unk08 = (unsigned long long)node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return link;  // src: GUESS (low)
}
