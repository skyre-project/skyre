// name: hkbBoneIndexArray::hkbBoneIndexArray  // src: FO4_PDB (hkbBoneIndexArray::hkbBoneIndexArray, vtref sim 0.75)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbBoneIndexArray ctor: init from source object, reallocate and copy 16-bit index array
#include "types/hkbBoneIndexArray.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419c07d8[];
extern "C" char DAT_1419dd8f8[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbBoneIndexArray* sub_140b16830(hkbBoneIndexArray* self, hkbBoneIndexArray* boneIndexArray /* name src: FO4_PDB */) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    *(char**)self = hkbBindable_vftable;
    char* variableBindingSet = (char*)boneIndexArray->variableBindingSet;
    if (variableBindingSet)
        hkReferencedObject_AddReference(variableBindingSet);
    self->variableBindingSet = boneIndexArray->variableBindingSet;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    *(char**)self = hkbBoneIndexArray_vftable;
    self->boneIndices.data = 0;
    self->boneIndices.size = 0;
    self->boneIndices.capacityAndFlags = 0x80000000u;
    int eax = self->boneIndices.capacityAndFlags;
    int r8 = eax & 0x3fffffff;
    if (r8 < boneIndexArray->boneIndices.size) {
        if (eax >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(0, r8 + r8);
        int byteCount = 2 * boneIndexArray->boneIndices.size;
        self->boneIndices.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteCount);
        self->boneIndices.capacityAndFlags = byteCount / 2;
    }
    unsigned short* data = (unsigned short*)self->boneIndices.data;
    long long size = boneIndexArray->boneIndices.size;
    self->boneIndices.size = size;
    if ((int)size > 0) {
        long long sourceOffset = (char*)boneIndexArray->boneIndices.data - (char*)data;
        do {
            *data = *(unsigned short*)((char*)data + sourceOffset);
            ++data;
            --size;
        } while (size);
    }
    return self;
}
