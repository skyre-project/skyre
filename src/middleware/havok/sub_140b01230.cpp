// name: hkbBlenderGeneratorChild::hkbBlenderGeneratorChild  // src: LE_MAP (??0hkbBlenderGeneratorChild@@AAE@ABV0@@Z, matched by the vtables it references: hkbBindable,hkbBlenderGeneratorChild)
// hkbBlenderGeneratorChild-style copy ctor: copies fields from a2 into a1, addrefs children, TLS-allocates a clone when the source child has +0x10 set.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBoneWeightArray.h"
#include "types/hkbBlenderGeneratorChild.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b01230_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b01230_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
};
static_assert(sizeof(Struct_140b01230_a2) == 0x48, "Struct_140b01230_a2 layout");
}

struct RefObj;

extern "C" char DAT_1419c07d8[];
extern "C" char DAT_1419de0e8[];
extern "C" DWORD DAT_14325a844;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" hkbBoneWeightArray* hkbBoneWeightArray_ctor(hkbBoneWeightArray* a, char* b);  // 140b01390

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkbBlenderGeneratorChild* sub_140b01230(hkbBlenderGeneratorChild* self /* src: GUESS (medium) */, hkbBlenderGeneratorChild* child /* name src: FO4_PDB */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkbBindable_vftable;
    char* bindingRef = (char*)child->variableBindingSet;
    if (bindingRef)
        hkReferencedObject_AddReference(bindingRef);
    self->variableBindingSet = child->variableBindingSet;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->areBindablesCached = 0;
    *(void**)self = hkbBlenderGeneratorChild_vftable;
    self->generator = child->generator;
    self->boneWeights = 0;
    char* genRef = (char*)self->generator;
    self->weight = child->weight;
    self->worldFromModelWeight = child->worldFromModelWeight;
    hkReferencedObject_AddReference(genRef);
    hkbBoneWeightArray* srcWeights = child->boneWeights;
    if (!srcWeights)
        return self;
    if (srcWeights->variableBindingSet) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = tls->heap;
        hkbBoneWeightArray* obj = (hkbBoneWeightArray*)heap->blockAlloc(0x40);
        obj->memSizeAndFlags = 0x40;
        char* newWeights = (char*)hkbBoneWeightArray_ctor(obj, (char*)child->boneWeights);
        char* old = (char*)self->boneWeights;
        if (old && old != newWeights)
            hkReferencedObject_RemoveReference((RefObj*)old);
        *(char**)&self->boneWeights = newWeights;
        return self;
    }
    srcWeights->AddReference();
    char* old = (char*)self->boneWeights;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    self->boneWeights = child->boneWeights;
    return self;
}
