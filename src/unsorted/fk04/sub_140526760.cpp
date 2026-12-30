// name: UnlinkEmbeddedNodeFromGlobalList  // src: GUESS (confidence: medium) (walks global singly-linked list to find node at this->+0x10 +0x130, splices it out, nulls its next)
// sub_140526760: unlink embedded node at *(this + 0x10) + 0x130 from singly-linked list DAT_143203ff8
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140526760_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526760_subObj {
    unsigned char _pad_0[0x130];
    unsigned char updateNode[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140526760_subObj) == 0x138, "Struct_140526760_subObj layout");
}

namespace {
// Struct_140526760_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526760_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140526760_self) == 0x18, "Struct_140526760_self layout");
}

namespace {
struct ListNode {
    char pad[0x28];
    ListNode* next;
};
}

extern "C" ListNode* DAT_143203ff8;

extern "C" void sub_140526760(Struct_140526760_self* self) {
    Struct_140526760_subObj* subObj = (Struct_140526760_subObj*)self->unk10;
    ListNode* prev = nullptr;
    ListNode* cur = BGSWaterCollisionManager_BGSWaterUpdateI_pHead;
    ListNode* target = (ListNode*)&subObj->updateNode;
    if (!cur)
        return;
    while (cur != target) {
        prev = cur;
        cur = cur->next;
        if (!cur)
            return;
    }
    ListNode* next = target->next;
    if (prev)
        prev->next = next;
    else
        BGSWaterCollisionManager_BGSWaterUpdateI_pHead = next;
    target->next = nullptr;
}
