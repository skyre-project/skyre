// name: hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape  // src: HAVOK_SDK (called from a matched function 0.790, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(hkpExtendedMeshShape const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c291e0: hkpStorageExtendedMeshShape copy-construct from a source mesh shape (returns this).
#include "types/hkpExtendedMeshShape.h"
#include "types/hkpStorageExtendedMeshShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c291e0_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c291e0_unk100_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x98];
};
static_assert(sizeof(Struct_140c291e0_unk100_el) == 0xA0, "Struct_140c291e0_unk100_el layout");
}

namespace {
// Struct_140c291e0_unk110_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c291e0_unk110_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_140c291e0_unk110_el) == 0x60, "Struct_140c291e0_unk110_el layout");
}

namespace {
// Struct_140c291e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c291e0_a1 {
    unsigned char _pad_0[0x20];
    void* hkpStorageExtendedMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c291e0_a1) == 0x28, "Struct_140c291e0_a1 layout");
}

namespace {
// Struct_140c291e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c291e0_a2 {
    unsigned char _pad_0[0x10];
    void* userData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char disableWelding;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0xCF];
    int unkF8;  // F8
    unsigned char _pad_FC[0x4];
    Struct_140c291e0_unk100_el* trianglesSubparts;  // 100  src: GUESS (medium)
    int trianglesSubpartCount;                          // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
    Struct_140c291e0_unk110_el* shapesSubparts;  // 110  src: GUESS (medium)
    int shapesSubpartCount;                          // 118  src: GUESS (medium)
    unsigned char _pad_11C[0x4];
    long long weldingInfo;                   // 120  src: GUESS (medium)
    int weldingInfoCount;                         // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
    unsigned char weldingType;  // 130  src: GUESS (medium)
    unsigned char _pad_131[0xB];
    float unk13C;  // 13C
};
static_assert(sizeof(Struct_140c291e0_a2) == 0x140, "Struct_140c291e0_a2 layout");
}

extern "C" char DAT_141a10478[];
extern "C" char DAT_141a104f8[];
extern "C" char DAT_1420bce08[];

extern "C" void hkpStorageExtendedMeshShape_addTrianglesSubpart(char* self, char* part);  // 140c29540
extern "C" void hkpStorageExtendedMeshShape_addShapesSubpart(char* self, char* part);  // 140c29ed0
extern "C" void hkpExtendedMeshShape_recalcAabbExtents(char* a1, long long a2, long long a3);  // 140c58460

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpStorageExtendedMeshShape* sub_140c291e0(hkpStorageExtendedMeshShape* self, Struct_140c291e0_a2* object /* src: GUESS (low) */) {
    int index = 0;
    int innerIndex = 0;
    int weldingCapacity;
    unsigned short* cursor;
    long long unk128;
    long long unk120;
    int allocBytes;

    self->ctor(object->unk13C, object->unkF8);
    *(void**)self = hkpStorageExtendedMeshShape_vftable;
    ((Struct_140c291e0_a1*)self)->hkpStorageExtendedMeshShapeVtbl = hkpStorageExtendedMeshShape_vftable_20;
    self->meshstorage.data = 0;
    self->meshstorage.size = 0;
    self->meshstorage.capacityAndFlags = 0x80000000;
    self->shapestorage.data = 0;
    self->shapestorage.size = 0;
    self->shapestorage.capacityAndFlags = 0x80000000;
    *(void**)&self->userData = object->userData;
    *(unsigned char*)&self->disableWelding = object->disableWelding;
    for (; innerIndex < object->trianglesSubpartCount; ++innerIndex)
        hkpStorageExtendedMeshShape_addTrianglesSubpart((char*)self, (char*)(object->trianglesSubparts)[innerIndex].unk00);
    if (object->shapesSubpartCount > 0) {
        do {
            hkpStorageExtendedMeshShape_addShapesSubpart((char*)self, (char*)(object->shapesSubparts)[index].unk00);
            ++index;
        } while (index < object->shapesSubpartCount);
    }
    weldingCapacity = self->weldingInfo.capacityAndFlags & 0x3FFFFFFF;
    if (weldingCapacity < object->weldingInfoCount) {
        if (self->weldingInfo.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->weldingInfo.data, (unsigned int)(2 * weldingCapacity));
        allocBytes = 2 * object->weldingInfoCount;
        {
            void* r = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
            self->weldingInfo.data = r;
        }
        self->weldingInfo.capacityAndFlags = allocBytes / 2;
    }
    cursor = (unsigned short*)self->weldingInfo.data;
    unk128 = object->weldingInfoCount;
    self->weldingInfo.size = unk128;
    unk120 = object->weldingInfo;
    if ((int)unk128 > 0) {
        unk120 -= (long long)cursor;
        do {
            *cursor = *(unsigned short*)((char*)cursor + unk120);
            ++cursor;
            --unk128;
        } while (unk128);
    }
    self->weldingType = object->weldingType;
    hkpExtendedMeshShape_recalcAabbExtents((char*)self, unk128, unk120);
    return self;
}
