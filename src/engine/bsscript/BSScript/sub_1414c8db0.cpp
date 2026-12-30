// name: BSTBTree::Insert  // src: GUESS (confidence: medium) (makes the root node if missing, inserts recursively, adds a new root on split, raises the count)
// sub_1414c8db0: lazy node refill around sub_1414c46f0 (list-cursor step), returns parser flag.
#include "types/Struct_141499650.h"
#include "types/Struct_141498fc0.h"
#include "skd_ints.h"

namespace {
// Struct_1414c8db0_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c8db0_newNode {
    int unk00;  // 00
    unsigned char _pad_4[0x1C];
    void* unk20;                        // 20
    long long unk28;                    // 28
    unsigned char _pad_30[0x38];
    int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414c8db0_newNode) == 0x70, "Struct_1414c8db0_newNode layout");
}
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" bool BTree_InsertRecursive(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, bool a8);  // 1414c46f0

typedef char* (*NodeAllocFn_1414c8db0)(char*, char*);

extern "C" unsigned char sub_1414c8db0(Struct_141498fc0* self /* src: GUESS (medium) */, unsigned* keyPair /* src: GUESS (low) */) {
    Struct_141499650* node;  // src: GUESS (medium) (same 0x80 node type as newNode below: link at +0x20, flag at +0x68)
    struct {
        int v10;
        int pad;
        long long v11;
    } o;  // ONE 0x10 out pair: sub_1414c46f0 writes +0 and +8 through r9
    int& outKey = o.v10;  // src: GUESS (low)
    s64& outValue = o.v11;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x50..0x5c {v12 +0x0, v13 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x10];
    using slf_v12_t0 = char*;
    slf_v12_t0& scratchPtr = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = int;
    slf_v12_t1& stepCount = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    char scratchByte;  // src: GUESS (low)
    int hasOutput;  // src: GUESS (medium)
    unsigned* cursorNode;  // src: GUESS (medium)
    unsigned char parseFlag;  // src: GUESS (medium)
    Struct_141499650* newNode;  // src: GUESS (medium)

    if (self->root == nullptr) {
        Struct_141499650* freeNode = (Struct_141499650*)self->freeNodes;  // src: GUESS (medium)
        if (freeNode) {
            self->freeNodes = freeNode->children;
            node = freeNode;
        } else {
            node = (Struct_141499650*)((NodeAllocFn_1414c8db0)AllocateFromScrapHeap)((char*)self, (char*)0x80);
            *(int*)&self->allocatedSize += 8;
        }
        node->keyCount = 0;
        self->root = node;
        node->children = 0;
    }
    cursorNode = (unsigned int*)self->root;
    scratchPtr = &scratchByte;
    outValue = 0;
    hasOutput = 0;
    stepCount = 1;
    parseFlag = BTree_InsertRecursive(self, cursorNode, &hasOutput, &o, keyPair, keyPair, &scratchPtr, false);  // src: GUESS (low)
    if (hasOutput) {
        newNode = (Struct_141499650*)*(char**)&self->freeNodes;
        if (newNode) {
            self->freeNodes = newNode->children;
        } else {
            newNode = (Struct_141499650*)((NodeAllocFn_1414c8db0)AllocateFromScrapHeap)((char*)self, (char*)0x80);
            *(int*)&self->allocatedSize += 8;
        }
        newNode->keyCount = 1;
        newNode->children = cursorNode;
        newNode->unk00 = outKey;
        newNode->unk28 = outValue;
        self->root = newNode;
    }
    *(int*)&self->count += stepCount;
    return parseFlag;  // src: GUESS (low)
}
