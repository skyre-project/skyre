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

extern "C" hkbBlenderGeneratorChild* sub_140b01230(hkbBlenderGeneratorChild* a1, hkbBlenderGeneratorChild* child /* name src: FO4_PDB */) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)a1 = hkbBindable_vftable;
    char* v3 = (char*)child->variableBindingSet;
    if (v3)
        hkReferencedObject_AddReference(v3);
    a1->variableBindingSet = child->variableBindingSet;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbBlenderGeneratorChild_vftable;
    a1->generator = child->generator;
    a1->boneWeights = 0;
    char* v5 = (char*)a1->generator;
    a1->weight = child->weight;
    a1->worldFromModelWeight = child->worldFromModelWeight;
    hkReferencedObject_AddReference(v5);
    hkbBoneWeightArray* v6 = child->boneWeights;
    if (!v6)
        return a1;
    if (v6->variableBindingSet) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = tls->heap;
        hkbBoneWeightArray* obj = (hkbBoneWeightArray*)heap->blockAlloc(0x40);
        obj->memSizeAndFlags = 0x40;
        char* v11 = (char*)hkbBoneWeightArray_ctor(obj, (char*)child->boneWeights);
        char* old = (char*)a1->boneWeights;
        if (old && old != v11)
            hkReferencedObject_RemoveReference((RefObj*)old);
        *(char**)&a1->boneWeights = v11;
        return a1;
    }
    v6->AddReference();
    char* old = (char*)a1->boneWeights;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    a1->boneWeights = child->boneWeights;
    return a1;
}
