// name: BSSimpleList<TESRegionPoint *>::RemoveAll  // src: FO4_PDB (?RemoveAll@?$BSSimpleList@PEAVTESRegionPoint@@@@QEAAXP6AXPEAV1@PEAX@Z1@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.7, 8.7 above the next one)
// Walks and detaches list nodes at a1+8: calls a2(node,a3) or recursively frees the node (size 0x10).
#include "types/Struct_140259d60.h"
#include "skd_ints.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct ListFin {
    void** p;
    ~ListFin() { *p = 0; }
};
}

extern "C" void* sub_14025b490(Struct_140259d60* listHead /* src: GUESS (medium) */, long long (*callback)(void*, long long) /* src: GUESS (medium) */, s64 callbackArg /* src: GUESS (medium) */) {
    Struct_140259d60* self = listHead;
    ListFin fin{(void**)self};  // src: GUESS (low) RAII guard that clears the head pointer on exit
    Struct_140259d60* node = self->unk08;  // src: GUESS (medium) first list node at +8
    void* ret = 0;  // src: GUESS (medium) last callback result
    if (node) {
        do {
            ret = &node->unk08;
            void** nextLink = (void**)&node->unk08;  // src: GUESS (medium) link field at +8
            node = (Struct_140259d60*)*nextLink;
            *nextLink = 0;  // detach the node before processing it
            if (callback) {
                ret = (void*)callback(self->unk08, callbackArg);
            } else {
                Struct_140259d60* child = self->unk08;  // src: GUESS (medium) detached node to free
                if (child) {
                    sub_14025b490(child, 0, 0);
                    operator_delete_sized(child, 0x10);
                }
            }
            self->unk08 = node;
        } while (node);
    }
    return ret;  // src: GUESS (low)
}
