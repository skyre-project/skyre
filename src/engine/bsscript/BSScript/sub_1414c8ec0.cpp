// name: BTree_InsertNode  // src: GUESS (confidence: low) (pops or allocates 0x80 nodes from a free list, calls InsertRecursive, then pushes the emitted result)
// Pops or allocates a 0x80-byte node into this->+0x10, runs sub_1414c4940 parse, and pushes a result node.
#include "types/BSScriptBTreeNode.h"
#include "types/Struct_1414ca890.h"
#include <windows.h>
struct BSScript__Object;

// Opaque_1414c8ec0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c8ec0_input;

extern "C" bool BTreeNode_InsertRecursive_c4940(void* self, void* cur, void* flag, void* out, void* a, void* b, void* pp, bool c);  // 1414c4940
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0

namespace {
typedef char* (*AllocFn)(char*, unsigned);
struct Pair {
    void* lo;
    void* hi;
    ~Pair() { BSScript_Object_ReleaseHeld(this); }
};
}

extern "C" bool sub_1414c8ec0(Struct_1414ca890* self /* src: GUESS (high) */, Opaque_1414c8ec0_input* input /* src: GUESS (medium) */) {
    BSScriptBTreeNode* node;  // src: GUESS (medium) free-list pop or fresh 0x80 alloc
    if (self->root == nullptr) {
        node = self->freeNodes;
        if (node) {
            self->freeNodes = node->next;
        } else {
            node = (BSScriptBTreeNode*)((AllocFn)AllocateFromScrapHeap)((char*)self, 0x80u);
            self->entryCapacity += 6;
        }
        node->entryCount = 0;
        self->root = node;
        node->next = 0;
    }
    Pair result;  // src: GUESS (medium) parse output pair
    result.lo = 0;
    result.hi = 0;
    BSScriptBTreeNode* cur = self->root;  // src: GUESS (medium) current pending node
    int emitted = 0;  // src: GUESS (medium) set by parser when a result is produced
    char slot;  // src: GUESS (low) scratch target for parser cursor
    // splitlocal_fix: retail stack record rsp+0x58..0x64 {slotPtr +0x0, stepCount +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_storage[0x8 + 0x10];  // src: GUESS (low) backing bytes for the stack record
    using slf_slotPtr_t = char*;  // src: GUESS (low)
    slf_slotPtr_t& slotPtr = *reinterpret_cast<slf_slotPtr_t*>(slf_storage + 0x8 + 0x0);  // src: GUESS (low) cursor slot pointer
    static_assert(sizeof(slf_slotPtr_t) <= 0x8, "splitlocal_fix: slotPtr overruns its retail slot");
    using slf_stepCount_t = int;  // src: GUESS (low)
    slf_stepCount_t& stepCount = *reinterpret_cast<slf_stepCount_t*>(slf_storage + 0x8 + 0x8);  // src: GUESS (medium) increment applied to +0x8 counter
    static_assert(sizeof(slf_stepCount_t) <= 0x4, "splitlocal_fix: stepCount overruns its retail slot");
    slotPtr = &slot;
    stepCount = 1;
    bool parsed = BTreeNode_InsertRecursive_c4940(self, cur, &emitted, &result, input, input, &slotPtr, false);  // src: GUESS (medium) parse success
    if (emitted) {
        BSScriptBTreeNode* rec = self->freeNodes;  // src: GUESS (medium) result node
        if (rec) {
            self->freeNodes = rec->next;
        } else {
            rec = (BSScriptBTreeNode*)((AllocFn)AllocateFromScrapHeap)((char*)self, 0x80u);
            self->entryCapacity += 6;
        }
        rec->entryCount = 1;
        rec->next = cur;
        rec->firstKey = result.lo;
        if (result.lo)
            BSScript_Object_IncRef((BSScript__Object*)result.lo);
        rec->secondChild = result.hi;
        self->root = rec;
    }
    self->unk08 += stepCount;
    return parsed;  // src: GUESS (low)
}
