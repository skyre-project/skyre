// name: RemoveListNodeAt  // src: GUESS (confidence: medium) (walks a singly linked list to index, unlinks the node, frees it via sub_1404a73e0 and sub_1415a743c0)
// Unlink the a2-th node from the list headed at *a1, clear its link, release it via sub_1404a73e0, then tail-free with size 0x38.
#include <windows.h>
struct TESConditionItem;

namespace {
struct Struct_1404a6f40_listHead;
}

namespace {
// Struct_1404a6f40_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a6f40_listHead {
    Struct_1404a6f40_listHead* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a6f40_listHead) == 0x8, "Struct_1404a6f40_listHead layout");
}

extern "C" void TESConditionItem_dtor(TESConditionItem* a);  // 1404a73e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1404a6f40(Struct_1404a6f40_listHead* listHead /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    Struct_1404a6f40_listHead* node = listHead->next;  // src: GUESS (medium)
    Struct_1404a6f40_listHead* prev = 0;  // src: GUESS (medium)
    if (node) {
        while (index) {
            prev = node;
            --index;
            node = node->next;
            if (!node)
                goto LABEL_4;
        }
    } else {
    LABEL_4:
        if (index)
            return prev;  // src: GUESS (low)
    }
    Struct_1404a6f40_listHead* next = node->next;  // src: GUESS (medium)
    if (prev)
        prev->next = next;
    else
        listHead->next = next;
    node->next = 0;
    TESConditionItem_dtor((TESConditionItem*)node);
    return ((void* (*)(void*, int))operator_delete_sized)(node, 0x38);
}
