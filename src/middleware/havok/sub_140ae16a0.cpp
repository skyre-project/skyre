// name: hkbTwistModifier::~hkbTwistModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbTwistModifier::~hkbTwistModifier; frees its arrays, destroys its strings and ends in the base class's part)
// sub_140ae16a0: release two counted buffers in *this, reset their fields, call sub_140aa77d0 on +0x38, then tail-call sub_140ad1a70.
#include "types/hkMemoryAllocator.h"
#include "types/hkbTwistModifier.h"
#include "global_names.h"  // global names
struct Obj;
extern "C" char DAT_1420bce08[];
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p, void* a2, unsigned a3, void* a4);  // 140aa77d0

struct Opaque_140ae16a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ae16a0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140ae16a0(hkbTwistModifier* self, Opaque_140ae16a0_a2* a2, unsigned unusedArg /* src: GUESS (low) */, Opaque_140ae16a0_a4* a4) {
    int capacityAndFlags = self->parentBoneIndices.capacityAndFlags;
    self->parentBoneIndices.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->parentBoneIndices.data, 2u * ((unsigned)capacityAndFlags & 0x3FFFFFFFu));
    self->parentBoneIndices.data = 0;
    self->parentBoneIndices.capacityAndFlags = 0x80000000u;
    unsigned reloadedCapacityAndFlags = self->boneChainIndices.capacityAndFlags;
    self->boneChainIndices.size = 0;
    if ((int)reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->boneChainIndices.data, 2u * (reloadedCapacityAndFlags & 0x3FFFFFFFu));
    self->boneChainIndices.data = 0;
    self->boneChainIndices.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->name, a2, reloadedCapacityAndFlags, a4);
    hkbNode_dtor_d1a70((Obj*)self);
}
