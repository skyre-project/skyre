// name: TESQuestStage::~TESQuestStage  // src: GUESS (confidence: high) (deletes all stage items with conditions, then the item list; caller frees the 0x18-byte stage)
// Walks a singly-linked list at (a1+8), freeing nodes via sub_1404a6810/sub_1415a743c, then tail-calls sub_140383770.
#include "types/_nested.h"

namespace {
// Struct_1403e1560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1560_self {
    unsigned char _pad_0[0x8];
    unsigned char stageItems[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e1560_self) == 0x10, "Struct_1403e1560_self layout");
}

struct Node;
extern "C" unsigned char sub_1403e24c0(void* a);
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSSimpleList_TESQuestStageItem_dtor(void* p);  // 140383770

extern "C" void* sub_1403e1560(Struct_1403e1560_self* self /* src: GUESS (medium) */) {
    clib::BSSimpleList<void *>* head = (clib::BSSimpleList<void *>*)&self->stageItems;  // src: GUESS (medium) list head stored at +8
    if (head) {
        while (!sub_1403e24c0(head)) {
            long long child = (long long)head->item;  // src: GUESS (medium) first node of the list
            if (child) {
                TESCondition_dtor((Node**)child);
                operator_delete_sized((void*)child, 0x28);
            }
            clib::BSSimpleList<void *>* next = head->next;  // src: GUESS (medium) node after the head
            if (next) {
                head->next = next->next;
                head->item = (void *)(long long)next->item;
                next->next = 0;  // unlink before freeing
                BSSimpleList_TESQuestStageItem_dtor(next);
                operator_delete_sized(next, 0x10);
            } else {
                head->item = 0;
            }
        }
    }
    return BSSimpleList_TESQuestStageItem_dtor(head);
}
