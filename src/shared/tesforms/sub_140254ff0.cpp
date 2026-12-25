// name: BSSimpleList<TESRegionGrassObject *>::RemoveAll  // src: FO4_PDB (?RemoveAll@?$BSSimpleList@PEAVTESRegionGrassObject@@@@QEAAXP6AXPEAV1@PEAX@Z1@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.4, 8.6 above the next one)
// Walks singly linked list at listHead[1], nulling each next link; calls callback(listHead[1], arg) or recursively frees and calls sub_1415a743c.
#include "types/Struct_1402549f0.h"
#include "skd_ints.h"

namespace {
// Struct_140254ff0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140254ff0_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140254ff0_node) == 0x10, "Struct_140254ff0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_140254ff0(Struct_1402549f0* listHead /* src: GUESS (medium) */, void* (*callback)(void*, unsigned long long)/* src: GUESS (medium) */, unsigned long long arg /* src: GUESS (low) */);

extern "C" void* sub_140254ff0(Struct_1402549f0* listHead /* src: GUESS (medium) */, void* (*callback)(void*, unsigned long long)/* src: GUESS (medium) */, u64 arg /* src: GUESS (low) */) {
    void* lastResult = 0;  // src: GUESS (medium)
    try {
        Struct_140254ff0_node* node = (Struct_140254ff0_node*)listHead->unk08;  // src: GUESS (medium)
        if (node) {
            do {
                void** nextLink = (void**)&node->unk08;  // src: GUESS (medium)
                node = (Struct_140254ff0_node*)*nextLink;
                *nextLink = 0;
                if (callback) {
                    lastResult = callback(listHead->unk08, arg);
                } else {
                    Struct_1402549f0* child = listHead->unk08;  // src: GUESS (medium)
                    if (child) {
                        // Free the child's own list before releasing it.
                        sub_140254ff0(child, 0, 0);
                        lastResult = ((void* (*)(void*, int))operator_delete_sized)(child, 0x10);
                    }
                }
                *(void**)&listHead->unk08 = node;
            } while (node);
            // Head is cleared once the chain has been detached.
            listHead->unk00 = 0;
        } else {
            listHead->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
    return lastResult;  // src: GUESS (low)
}
