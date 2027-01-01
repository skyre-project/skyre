// name: CombatGroup::PruneInvalidEntries  // src: GUESS (confidence: low) (loops over self+0x28 array, removes entries failing flag/state checks, releases refcounted ref, comp)
#include "types/BSNavmeshObstacleCutter.h"
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14124e170_A: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124e170_A {
    unsigned char _pad_0[0x2];
    char unk02;  // 02
    unsigned char _pad_3[0x1];
    char unk04;                         // 04
    char unk05;                         // 05
    char unk06;                         // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14124e170_A) == 0x8, "Struct_14124e170_A layout");
}

namespace {
// Struct_14124e170_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124e170_entry {
    void* startVertex;                        // 00  src: GUESS (low)
    void* endVertex;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int triangleCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    void* heldRef;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124e170_entry) == 0x30, "Struct_14124e170_entry layout");
}
// sub_14124e170: scan element array at a1+0x28 (count a1+0x38), drop invalid entries (release ref + compact via sub_140ce0980).
// sub_140ce0980 is ArrayBase::MoveElements (comment only; the call stays as sub_140ce0980).
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_14124e170(BSNavmeshObstacleCutter* self /* src: GUESS (medium) */) {
    unsigned int idx;  // src: GUESS (medium)
    for (idx = 0; idx < self->edgeCount; ++idx) {
        Struct_14124e170_entry* entry = (Struct_14124e170_entry*)((char**)*(char**)&self->edges)[idx];  // src: GUESS (low)
        Struct_14124e170_A* A = (Struct_14124e170_A*)entry->startVertex;  // src: GUESS (low)
        unsigned char flagA = A->unk02;  // src: GUESS (low)
        Struct_14124e170_A* B = 0;  // src: GUESS (low)
        unsigned char flagB = 0;  // src: GUESS (low)
        if (!flagA && A->unk06) goto remove;
        B = (Struct_14124e170_A*)entry->endVertex;
        flagB = B->unk02;
        if (flagB == 0 && B->unk06) goto remove;
        if (flagA && flagB) {
            if (entry->triangleCount != 1) goto remove;
        } else if (entry->triangleCount != 1) {
            continue;
        }
        if ((!A->unk05 && !A->unk04) || (!B->unk05 && !B->unk04)) goto remove;
        continue;
    remove: {
        // release the held ref before compacting the array
        NiRefObject* refObj = (NiRefObject*)entry->heldRef;  // src: GUESS (low)
        if (refObj) {
            entry->heldRef = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
    }
        {
            unsigned int count = self->edgeCount;  // src: GUESS (medium)
            int moveCount = (count - idx) != 1;  // src: GUESS (low)
            BSTArrayBase_MoveItems(&self->edgeCount, (char*)self->edges, idx, count - moveCount, moveCount, 8);
        }
        --self->edgeCount;
        --idx;
    }
    return self->edgeCount;
}
