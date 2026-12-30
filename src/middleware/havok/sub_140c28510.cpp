// name: hkpStorageMeshShape::hkpStorageMeshShape  // src: HAVOK_SDK (called from a matched function 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStorageMeshShape::hkpStorageMeshShape(hkpMeshShape const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Copy-initialises an hkpStorageMeshShape from a source mesh: vtables, header copy, per-entry init loop, and 16-bit array realloc/copy.
#include "types/hkMemoryAllocator.h"
#include "types/hkpStorageMeshShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c28510_unk48_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c28510_unk48_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140c28510_unk48_el) == 0x50, "Struct_140c28510_unk48_el layout");
}

namespace {
// Struct_140c28510_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c28510_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c28510_a1) == 0x28, "Struct_140c28510_a1 layout");
}

namespace {
// Struct_140c28510_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c28510_a2_2 {
    unsigned char _pad_0[0x30];
    unsigned char scaling[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c28510_a2_2) == 0x38, "Struct_140c28510_a2_2 layout");
}

namespace {
// Struct_140c28510_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c28510_a2 {
    unsigned char _pad_0[0x10];
    void* userData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char disableWelding;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x17];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    Struct_140c28510_unk48_el* subparts;   // 48  src: GUESS (medium)
    int subpartCount;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    void* weldingInfo;                        // 58  src: GUESS (medium)
    int weldingInfoCount;                          // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned char weldingType;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x3];
    float unk6C;  // 6C
};
static_assert(sizeof(Struct_140c28510_a2) == 0x70, "Struct_140c28510_a2 layout");
}

extern "C" void hkpMeshShape_ctor_55f10(void* a, float b, unsigned int n);  // 140c55f10
extern "C" void hkpStorageMeshShape_addSubpart(void* a, void* b);  // 140c28730
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141a10378[];
extern "C" char vtbl_141a103f0[];

extern "C" hkpStorageMeshShape* sub_140c28510(hkpStorageMeshShape* storageMeshShape, Struct_140c28510_a2* src) {
    Struct_140c28510_a2* savedSrc = src;
    hkpMeshShape_ctor_55f10(storageMeshShape, savedSrc->unk6C, savedSrc->unk40);  // retail: movss xmm1,[rdx+0x6c]
    int index = 0;
    *(void**)storageMeshShape = vtbl_141a10378;
    ((Struct_140c28510_a1*)storageMeshShape)->unk20 = vtbl_141a103f0;
    storageMeshShape->storage.data = 0;
    storageMeshShape->storage.size = 0;
    storageMeshShape->storage.capacityAndFlags = 0x80000000u;
    (*(__m128*)&storageMeshShape->scaling.x) = *(__m128*)((Struct_140c28510_a2_2*)savedSrc)->scaling;
    *(void**)&storageMeshShape->userData = savedSrc->userData;
    *(unsigned char*)&storageMeshShape->disableWelding = savedSrc->disableWelding;
    for (; index < savedSrc->subpartCount; ++index)
        hkpStorageMeshShape_addSubpart(storageMeshShape, (savedSrc->subparts)[index].unk00);
    int capacity = storageMeshShape->weldingInfo.capacityAndFlags & 0x3fffffff;
    if (capacity < savedSrc->weldingInfoCount) {
        if (storageMeshShape->weldingInfo.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(storageMeshShape->weldingInfo.data, 2 * capacity);
        int byteCount = 2 * savedSrc->weldingInfoCount;
        storageMeshShape->weldingInfo.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteCount);
        storageMeshShape->weldingInfo.capacityAndFlags = byteCount / 2;
    }
    short* cursor = (short*)storageMeshShape->weldingInfo.data;
    long long unk60 = savedSrc->weldingInfoCount;
    storageMeshShape->weldingInfo.size = unk60;
    if ((int)unk60 > 0) {
        long long sourceOffset = (long long)savedSrc->weldingInfo - (long long)cursor;
        do {
            *cursor = *(short*)((char*)cursor + sourceOffset);
            ++cursor;
            --unk60;
        } while (unk60);
    }
    storageMeshShape->weldingType = savedSrc->weldingType;
    return storageMeshShape;
}
