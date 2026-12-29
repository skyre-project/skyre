// name: ReleaseLinkedNodeLists  // src: GUESS (confidence: low) (walks two intrusive lists freeing nodes via sub_1415a743c with sizes 8 and 16, then zeroes head[0])
// Walks two intrusive linked lists rooted at a1 and a1[1], releasing nodes via sub_1415a743c, then zeroes *a1.
#include "types/Struct_140307d00.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSSimpleList_WeatherEntry_RemoveAll(void*, void*, void*);  // 140309f90

extern "C" void sub_140307d00(Struct_140307d00* head /* src: GUESS (low) */) {
    Struct_140307d00* node;  // src: GUESS (medium)
    for (node = head; node; node = node->unk08) {
        if (!node->unk00)
            break;
        // first list: release each node's payload (size 8)
        operator_delete_sized(node->unk00, 8);
    }
    long long pending = (long long)head->unk08;  // src: GUESS (medium)
    for (; pending; *(long long*)& head->unk08 = pending) {
        Struct_140307d00* link = (Struct_140307d00*)(pending + 8);  // src: GUESS (medium)
        pending = (long long)link->unk00;
        link->unk00 = 0;
        long long owner = (long long)head->unk08;  // src: GUESS (medium)
        if (owner) {
            // ClearLinkedList (sub_140309f90) before releasing the owner block (size 16)
            BSSimpleList_WeatherEntry_RemoveAll((void*)owner, 0, 0);
            operator_delete_sized((void*)owner, 16);
        }
    }
    head->unk00 = 0;
}
