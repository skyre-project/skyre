// name: hkbBoneWeightArray::~hkbBoneWeightArray  // src: EXE (RTTI: slot 0 of hkbBoneWeightArray's vtable, the deleting destructor)
// sub_140ae20b0: reset buffer fields, free old block via vtable, then TLS-dispatch vtbl[2] unless flags say otherwise.
#include "types/hkMemoryRouter.h"
#include "types/hkbBoneWeightArray.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae20b0(hkbBoneWeightArray* weightArr /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbBoneWeightArray* self = weightArr;
    int capacity = self->boneWeights.capacityAndFlags;
    self->boneWeights.size = 0;
    if (capacity >= 0) {
        unsigned int sz = ((unsigned int)capacity & 0x3fffffffu) << 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->boneWeights.data, sz);
    }
    self->boneWeights.data = 0;
    self->boneWeights.capacityAndFlags = 0x80000000u;
    hkbNode_dtor_d1a70((Obj*)weightArr);
    havok::FinishDelete(weightArr, deleteFlags, 0x40);
    return weightArr;
}
