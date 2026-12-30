// name: ClearOwnedNodeList  // src: GUESS (confidence: low) (loops freeing head and next nodes at a1+0x50 until a done-check; owner class unclear)
// Loop-tears down list head at a1+0x50: frees head node and relinks/frees next node until sub_140346ba0 reports done.
#include <windows.h>

namespace {
// Struct_140347860_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140347860_listHead {
    long long entry;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140347860_listHead) == 0x10, "Struct_140347860_listHead layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0: FreeBlockAndNull
extern "C" unsigned char sub_140346ba0(void* list /* src: GUESS (low) list being tested for completion */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ClearLinkedList_46dd0(void* node /* src: GUESS (low) node being detached */, void* callback, long long);  // 140346dd0: ClearLinkedList

extern "C" void sub_140347860(long long base /* src: GUESS (medium) owner object whose +0x50 slot holds the list head */) {
    Struct_140347860_listHead* listHead = (Struct_140347860_listHead*)(base + 0x50);  // src: GUESS (medium) head slot of the list
    if (listHead == 0)
        return;
    while (!sub_140346ba0(listHead)) {
        long long node = listHead->entry;  // src: GUESS (medium) current head node
        if (node) {
            FreeBlockAndNull((void**)(node + 0x18));
            operator_delete_sized((void*)node, 0x28);
        }
        // Next node is promoted into the head slot before being freed.
        Struct_140347860_listHead* next = (Struct_140347860_listHead*)listHead->next;  // src: GUESS (medium) node after the head
        if (next) {
            listHead->next = next->next;
            listHead->entry = next->entry;
            next->next = 0;
            ClearLinkedList_46dd0(next, nullptr, 0);
            operator_delete_sized(next, 0x10);
        } else {
            listHead->entry = 0;
        }
    }
}
