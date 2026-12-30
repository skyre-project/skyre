// name: hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape  // src: LE_MAP (??0hkpStorageExtendedMeshShape@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpStorageExtendedMeshShape ctor: set vtables, fill two entry tables from pointer arrays
#include "types/hkpStorageExtendedMeshShape.h"
#include "global_names.h"

namespace {
// Struct_140c2a360_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2a360_p {
    unsigned char _pad_0[0x20];
    void* hkpStorageExtendedMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2a360_p) == 0x28, "Struct_140c2a360_p layout");
}

namespace {
// Struct_140c2a360_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2a360_v17 {
    unsigned char _pad_0[0x1];
    unsigned char materialIndexType;  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    long long materialIndices;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long materials;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2a360_v17) == 0x20, "Struct_140c2a360_v17 layout");
}

namespace {
// Struct_140c2a360_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2a360_v19 {
    unsigned char _pad_0[0x10];
    long long materialIndices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long materials;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long shortMaterialIndices;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2a360_v19) == 0x38, "Struct_140c2a360_v19 layout");
}

namespace {
// Struct_140c2a360_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2a360_v7 {
    unsigned char _pad_0[0x1];
    unsigned char materialIndexType;                // 01  src: GUESS (medium)
    unsigned short materialStriding;               // 02  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long materialIndices;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long materials;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    long long vertices;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    long long indices;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xA];
    unsigned char indexStridingType;  // 52  src: GUESS (medium)
    unsigned char _pad_53[0x5];
};
static_assert(sizeof(Struct_140c2a360_v7) == 0x58, "Struct_140c2a360_v7 layout");
}

namespace {
// Struct_140c2a360_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2a360_v9 {
    unsigned char _pad_0[0x10];
    long long vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long shortIndices;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    long long intIndices;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    long long byteIndices;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    long long materialIndices;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    long long materials;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    long long namedMaterials;                    // 70  src: GUESS (low)
    int namedMaterialCount;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    long long shortMaterialIndices;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c2a360_v9) == 0x88, "Struct_140c2a360_v9 layout");
}
extern "C" void hkpExtendedMeshShape_ctor_58660(void* self, unsigned int finishLoading);  // 140c58660: retail forwards edx (2026-11-12)
extern "C" void** hkpStorageExtendedMeshShape_MeshSubpartStorage_ctor(void** a);  // 140c2a520
extern "C" void** hkpStorageExtendedMeshShape_ShapeSubpartStorage_ctor(void** a);  // 140c2a540
extern "C" char DAT_141a10478[];
extern "C" char DAT_141a104f8[];

extern "C" void* sub_140c2a360(void* self, unsigned int flag) {
    unsigned int* pa = &flag;
    hkpStorageExtendedMeshShape* p = (hkpStorageExtendedMeshShape*)self;
    hkpExtendedMeshShape_ctor_58660(self, flag);
    *(void**)p = hkpStorageExtendedMeshShape_vftable;
    ((Struct_140c2a360_p*)p)->hkpStorageExtendedMeshShapeVtbl = hkpStorageExtendedMeshShape_vftable_20;
    if (!*pa)
        return self;
    int index = 0;
    int innerIndex = 0;
    if (p->trianglesSubparts.size > 0) {
        long long storageOffset = 0;
        long long subpartOffset = 0;
        do {
            Struct_140c2a360_v7* trianglesSubpart = (Struct_140c2a360_v7*)((long long)p->trianglesSubparts.data + subpartOffset);
            long long meshStorage = *(long long*)(storageOffset + (long long)p->meshstorage.data);
            if (meshStorage)
                ((void** (*)(void**, unsigned int))hkpStorageExtendedMeshShape_MeshSubpartStorage_ctor)((void**)meshStorage, *pa);
            Struct_140c2a360_v9* meshSubpartStorage = (Struct_140c2a360_v9*)*(long long*)(storageOffset + (long long)p->meshstorage.data);
            trianglesSubpart->vertices = meshSubpartStorage->vertices;
            unsigned char unk52 = trianglesSubpart->indexStridingType;
            long long unk20;
            if (unk52 == 1) {
                unk20 = meshSubpartStorage->shortIndices;
            } else if (unk52 == 2) {
                unk20 = meshSubpartStorage->intIndices;
            } else {
                unk20 = meshSubpartStorage->byteIndices;
            }
            bool usesShortIndices = trianglesSubpart->materialIndexType == 1;
            trianglesSubpart->indices = unk20;
            long long unk50;
            if (usesShortIndices)
                unk50 = meshSubpartStorage->materialIndices;
            else
                unk50 = meshSubpartStorage->shortMaterialIndices;
            trianglesSubpart->materialIndices = unk50;
            long long unk70;
            if (meshSubpartStorage->namedMaterialCount)
                unk70 = meshSubpartStorage->namedMaterials;
            else
                unk70 = meshSubpartStorage->materials;
            ++innerIndex;
            trianglesSubpart->materialStriding = 0x10;
            subpartOffset += 0xA0;
            trianglesSubpart->materials = unk70;
            storageOffset += 8;
        } while (innerIndex < p->trianglesSubparts.size);
    }
    if (p->shapesSubparts.size > 0) {
        long long shapeStorageOffset = 0;
        long long shapeSubpartOffset = 0;
        do {
            Struct_140c2a360_v17* entry = (Struct_140c2a360_v17*)((long long)p->shapesSubparts.data + shapeSubpartOffset);
            long long shapeStorage = *(long long*)(shapeStorageOffset + (long long)p->shapestorage.data);
            if (shapeStorage)
                ((void** (*)(void**, unsigned int))hkpStorageExtendedMeshShape_ShapeSubpartStorage_ctor)((void**)shapeStorage, *pa);
            Struct_140c2a360_v19* shapeSubpartStorage = (Struct_140c2a360_v19*)*(long long**)(shapeStorageOffset + (long long)p->shapestorage.data);
            long long unk10;
            if (entry->materialIndexType == 1)
                unk10 = shapeSubpartStorage->materialIndices;
            else
                unk10 = shapeSubpartStorage->shortMaterialIndices;
            entry->materialIndices = unk10;
            ++index;
            shapeSubpartOffset += 0x60;
            shapeStorageOffset += 8;
            entry->materials = shapeSubpartStorage->materials;
        } while (index < p->shapesSubparts.size);
    }
    return self;
}
