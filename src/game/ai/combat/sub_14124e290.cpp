// name: CombatGroup::BuildPairwiseEntries  // src: GUESS (confidence: low) (nested loop over entries at +0x10, filters pairs, appends created entry to BSTArray at +0x28 via Res)
// sub_14124e290: pair-wise filter and append created entries into BSTArray at +0x28
#include "types/BSNavmeshObstacleCutter.h"
#include <stdint.h>

namespace {
// Struct_14124e290_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124e290_arr {
    void* edges;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124e290_arr) == 0x18, "Struct_14124e290_arr layout");
}

namespace {
// Struct_14124e290_itemA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124e290_itemA {
    unsigned char _pad_0[0x2];
    unsigned char unk02;  // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14124e290_itemA) == 0x8, "Struct_14124e290_itemA layout");
}

namespace {
// Struct_14124e290_itemB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124e290_itemB {
    unsigned char _pad_0[0x3];
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x1];
    unsigned char unk06;  // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14124e290_itemB) == 0x8, "Struct_14124e290_itemB layout");
}

struct Pool;
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctor(void* vt, void* a) : vftable(vt), alloc(a) {}
    __forceinline ~IAllocatorFunctor();
};

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSNavmeshObstacleCutter_CheckPotentialEdgeAgainstRunningEdgeList(void* self, void* edgeA, void* edgeB);  // 14124f4e0
extern "C" char* BSNavmeshObstacleCutter_CreateEdge(void* poolRef, void* a2, void* a3, int a4);  // 14124fd30

IAllocatorFunctor::~IAllocatorFunctor() {
    vftable = vtbl_1417e1408;
}

}  // namespace
extern "C" void sub_14124e290(BSNavmeshObstacleCutter* self /* src: GUESS (medium) */) {
    uint32_t i = 0;  // src: GUESS (medium) outer loop index
    uint32_t count = self->cutVertexCount;  // src: GUESS (medium) entry count at +0x20
    if (!count)
        return;
    do {
        Struct_14124e290_itemA* itemA = (Struct_14124e290_itemA*)((uint8_t**)self->cutVertices)[i];  // src: GUESS (medium) entry array at +0x10
        if (itemA->unk02) {
            uint32_t j = 0;  // src: GUESS (medium) inner loop index
            if (count) {
                do {
                    Struct_14124e290_itemB* itemB = (Struct_14124e290_itemB*)((uint8_t**)self->cutVertices)[j];  // src: GUESS (medium) inner entry
                    if (!itemB->unk06 && (itemB->unk03 || itemB->unk04)) {
                        if (BSNavmeshObstacleCutter_CheckPotentialEdgeAgainstRunningEdgeList(self, itemA, itemB)) {
                            char* created = BSNavmeshObstacleCutter_CreateEdge(self, itemA, itemB, 0);  // src: GUESS (low) new entry from pair
                            Struct_14124e290_arr* arr = (Struct_14124e290_arr*)&self->edges;  // src: GUESS (medium) BSTArray at +0x28
                            unsigned idx;  // src: GUESS (medium) index returned by array insert
                            {
                                IAllocatorFunctor func(vtbl_1417e16e8, (char*)arr);
                                idx = BSTArrayBase_AddUninitialized(&arr->count, &func, arr->capacity, 8u);
                            }
                            if (idx != 0xFFFFFFFFu)
                                ((char**)arr->edges)[idx] = created;
                        }
                    }
                    ++j;
                    count = self->cutVertexCount;
                } while (j < count);
            }
        }
        ++i;
    } while (i < count);
}
