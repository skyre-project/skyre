// name: BSTDoubleList_PopFront  // src: GUESS (confidence: low) (unlinks head node, fixes tail when empty, frees node via allocator vtable, decrements count)
// Pops the head node from an intrusive list at a1 (count +0x28, head +0x18, tail +0x20, lock obj +0x10); returns node value.
#include "types/BSPointerListBase.h"
#include "types/BSTDoubleListNode.h"
#include "types/Struct_1404066c0.h"

namespace {
// Struct_1404072e0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404072e0_next {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1404072e0_next) == 0x10, "Struct_1404072e0_next layout");
}
extern "C" __int64 sub_1404072e0(Struct_1404066c0* list /* src: GUESS (medium) */) {
    if (!list->unk28)
        return 0;
    BSTDoubleListNode* node = list->unk18;  // src: GUESS (medium) head node
    int* lock = (int*)&list->unk10;  // src: GUESS (medium) lock object, also used as allocator
    Struct_1404072e0_next* next = (Struct_1404072e0_next*)node->next;  // src: GUESS (medium) next pointer of popped node
    *(long long*)&list->unk18 = (__int64)next;
    if (next)
        next->unk08 = 0;
    else
        list->unk20 = 0;
    __int64 value = (long long)node->item;  // src: GUESS (medium) node payload, returned to caller
    ((void (*)(void*, void*))(*(const BSPointerListBase_vtbl**)lock)->DeleteItem)(lock, node);  // allocator free(this, node): retail leaves the node in rdx
    --lock[6];
    return value;  // src: GUESS (low)
}
