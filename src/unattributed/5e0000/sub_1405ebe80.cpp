// name: NodeList_Destroy  // src: GUESS (confidence: low) (loops draining list, frees 0x48 and 0x10 nodes, then tail-calls a dtor-like helper)
// sub_1405ebe80: drain linked list at a1 (free nodes via sub_1405ec640 + sized free), zero a1[2], tail-call sub_1403f0740.
#include "types/Struct_1403f0740.h"
struct DialogueItem;

namespace {
// Struct_1405ebe80_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ebe80_list {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1405ebe80_list) == 0x18, "Struct_1405ebe80_list layout");
}
extern "C" unsigned char sub_1403f0ab0(void* a);
extern "C" void DialogueItem_dtor(DialogueItem* self);  // 1405ec640
extern "C" void* BSSimpleList_dtor_f0740(Struct_1403f0740* p);
extern "C" void sized_free_1415a743c(void* p, unsigned int n);
#pragma comment(linker, "/alternatename:sized_free_1415a743c=sub_1415a743c")

extern "C" void* sub_1405ebe80(Struct_1403f0740* list /* src: GUESS (medium) */) {
    __int64 node;  // src: GUESS (medium)
    Struct_1403f0740* next;  // src: GUESS (medium)
    if (list) {
        while (!sub_1403f0ab0(list)) {
            node = list->unk00;
            if (list->unk00) {
                // Per the known-name table, sub_1405ec640 is Actor::ClearSpeechQueue.
                DialogueItem_dtor((DialogueItem*)list->unk00);
                sized_free_1415a743c((void*)node, 0x48);
            }
            // Unlink the head of the secondary chain into list[0]/list[1].
            next = (Struct_1403f0740*)list->unk08;
            if (next) {
                list->unk08 = next->unk08;
                list->unk00 = next->unk00;
                next->unk08 = 0;
                BSSimpleList_dtor_f0740(next);
                sized_free_1415a743c(next, 0x10);
            } else {
                list->unk00 = 0;
            }
        }
    }
    list->unk10 = 0;
    // Tail call; per the known-name table this is ClearChildNodes.
    return BSSimpleList_dtor_f0740(list);
}

#pragma comment(linker, "/include:sub_1415a743c")
