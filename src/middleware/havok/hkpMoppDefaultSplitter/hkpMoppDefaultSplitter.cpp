// hkpMoppDefaultSplitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMoppDefaultSplitter.h
#include "types/hkpMoppDefaultSplitter.h"
#include <stdint.h>
namespace {
struct ListNode {
    ListNode* next;
    uint8_t flag;
};

struct DualList {
    char pad0[0x20];
    ListNode* head0;
    uint32_t count0;
    uint32_t pad2C;
    ListNode* head1;
    uint32_t count1;
};
}

// sub_141129730  name: hkpMoppDefaultSplitter::releaseNode  // src: LE_MAP (?releaseNode@hkpMoppDefaultSplitter@@MAEXPAVhkpMoppTreeNode@@@Z, matched by vtable slot 0x3 of hkpMoppDefaultSplitter)
// sub_141129730: pushes a node onto one of two singly-linked lists (+0x20 or +0x30) based on node->flag (+0x8).
void hkpMoppDefaultSplitter::releaseNode_141129730(void* node__p) {
    SKD_FN(141129730);
    DualList* self = (DualList*)this;
    ListNode* node = (ListNode*)node__p;
    if (node) {
        if (node->flag) {
            node->next = self->head1;
            ++self->count1;
            self->head1 = node;
        } else {
            node->next = self->head0;
            ++self->count0;
            self->head0 = node;
        }
    }
}
