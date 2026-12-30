// name: ClearLinkedListNodes  // src: GUESS (confidence: medium) (walks and unlinks listHead[1] chain, calls optional per-node callback, else recursively frees nodes )
// Walks and unlinks a singly-linked node list at a1[1]; calls a2 per node or recursively frees it.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140772120_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140772120_listHead {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140772120_listHead) == 0x10, "Struct_140772120_listHead layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long* sub_140772120(Struct_140772120_listHead* listHead /* src: GUESS (medium) */, long long (*perNodeCallback /* src: GUESS (medium) */)(unsigned long long, long long), long long callbackArg /* src: GUESS (medium) */);

namespace {
struct ClearOnExit {
    unsigned long long* slot;  // src: GUESS (medium)
    ~ClearOnExit() { *slot = 0; }
};
}

extern "C" unsigned long long* sub_140772120(Struct_140772120_listHead* listHead /* src: GUESS (medium) */, long long (*perNodeCallback /* src: GUESS (medium) */)(unsigned long long, long long), s64 callbackArg /* src: GUESS (medium) */) {
    unsigned long long* lastLink = 0;  // src: GUESS (medium)
    ClearOnExit clearOnExit = {(unsigned long long*)listHead};  // src: GUESS (low)
    unsigned long long node = listHead->next;  // src: GUESS (medium)
    if (node) {
        do {
            lastLink = (unsigned long long*)(node + 8);
            node = *lastLink;
            *lastLink = 0;
            if (perNodeCallback) {
                lastLink = (unsigned long long*)perNodeCallback(listHead->next, callbackArg);
            } else {
                unsigned long long head = listHead->next;  // src: GUESS (medium)
                if (head) {
                    sub_140772120((Struct_140772120_listHead*)head, 0, 0);
                    operator_delete_sized((void*)head, 0x10);
                }
            }
            listHead->next = node;
        } while (node);
    }
    return lastLink;  // src: GUESS (low)
}
