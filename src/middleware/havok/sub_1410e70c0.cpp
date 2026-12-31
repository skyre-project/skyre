// name: hkpCompressedMeshShapeBuilder::addGeometry  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 4 matched callees agree; declared void hkpCompressedMeshShapeBuilder::addGeometry(hkGeometry const &,hkMatrix4 const &,hkpCompressedMeshShape *))
// sub_1410e70c0: transforms geometry vertices and merges/appends mesh buffer data
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkMemoryAllocator.h"
#include "types/_hk.h"
#include "types/hkGeometry.h"
#include "types/hkpCompressedMeshShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1410e70c0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e70c0_rec {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e70c0_rec) == 0x18, "Struct_1410e70c0_rec layout");
}

namespace {
// Struct_1410e70c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e70c0_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e70c0_a2) == 0x20, "Struct_1410e70c0_a2 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct Elem20 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    __forceinline Elem20() : f0(-1), f4(-1), f8(-1), fc(-1), f10(-1) {}
};

struct TempTracker {
    Elem20* data;
    int size;
    int capacityAndFlags;
    void* p10;
    void* p18;
};
}

extern "C" void* DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, __m128* transform, __m128* point);  // 140aa7390
extern "C" bool* hkQsTransform_setFromTransform_ReportSkew(__m128i* decomposed, bool* out, __int64 matrix);  // 140aa83c0
extern "C" unsigned int sub_140ab6b30(char* a, char* b);
extern "C" void hkpCompressedMeshShapeBuilder_snapGeometry_e8b30(void* self, void* mapping);  // 1410e8b30
extern "C" void hkpCompressedMeshShapeBuilder_snapGeometry_e9570(void* self, float v);  // 1410e9570
extern "C" long long hkpCompressedMeshShapeBuilder_MappingTree_getKeys(char* self, long long* keys, unsigned int keysBase);  // 1410e9810
extern "C" void hkpCompressedMeshShapeBuilder_addChunk_e98a0(hkpCompressedMeshShapeBuilder* a1, void* geometry, void* a3, void* mapping);  // 1410e98a0
extern "C" int hkpCompressedMeshShapeBuilder_addBigTriangles(hkpCompressedMeshShapeBuilder* builder, hkpCompressedMeshShape* meshOut);  // 1410ea560
extern "C" void hkpCompressedMeshShapeBuilder_filterGeometry(hkpCompressedMeshShapeBuilder* a1, void* a2);  // 1410ea6e0
extern "C" void* hkGeometry_assign(void* dstPair, void* srcPair);  // 1410ebb50
extern "C" void* hkpCompressedMeshShapeBuilder_MappingTree_DeletingDtor(void* self, unsigned char flags);  // 1410ebd60

extern "C" void sub_1410e70c0(hkpCompressedMeshShapeBuilder* builder /* src: GUESS (medium) */, hkGeometry* geometry /* src: GUESS (medium) */, clib::hkMatrix4f* matrixIn /* src: GUESS (medium) */, hkpCompressedMeshShape* mesh /* src: GUESS (low) */) {
    builder->mesh = mesh;
    builder->statistics.numVertices += geometry->vertices.size;
    builder->statistics.numTriangles += geometry->triangles.size;
    hkGeometry_assign(&builder->geometry, geometry);

    alignas(16) char matBuf[64];
    sub_140ab6b30((char*)matrixIn, matBuf);

    __m128 xform[3];
    bool ok;
    hkQsTransform_setFromTransform_ReportSkew((__m128i*)xform, &ok, (__int64)matBuf);

    for (int i = 0; i < builder->geometry.vertices.size; ++i) {
        __m128* v = &((__m128*)builder->geometry.vertices.items)[(__int64)i];
        hkVector4_setTransformedPos_a7390(v, xform, v);
    }

    TempTracker* tracker = nullptr;
    int oldBase = 0;
    if (builder->createMapping) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* heap = tls[11];
        TempTracker* raw = (TempTracker*)((hkMemoryAllocator*)heap)->blockAlloc(0x20);
        if (raw) {
            raw->data = nullptr;
            raw->size = 0;
            raw->capacityAndFlags = 0x80000000;
            raw->p10 = nullptr;
            raw->p18 = nullptr;
            tracker = raw;
        } else {
            tracker = nullptr;
        }

        int newSize = geometry->triangles.size;
        int cap = tracker->capacityAndFlags & 0x3FFFFFFF;
        if (cap < newSize) {
            int doubleCap = cap * 2;
            int req = newSize < doubleCap ? doubleCap : newSize;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)tracker, req, 0x14);
        }

        __int64 curSize = tracker->size;
        int diff = newSize - (int)curSize;
        if (diff > 0) {
            Elem20* p = tracker->data + curSize;
            for (__int64 count = diff; count != 0; --count, ++p) {
                if (p) {
                    new (p) Elem20();
                }
            }
        }
        tracker->size = newSize;

        for (int j = 0; j < tracker->size; ++j) {
            tracker->data[j].f0 = j;
            tracker->data[j].fc = 0;
        }

        builder->bigMapping.size = 0;
        ArrData* remapArr = (ArrData*)&builder->shapeKeys;
        int addCount = geometry->triangles.size;
        int remapCap = remapArr->capacityAndFlags & 0x3FFFFFFF;
        oldBase = builder->shapeKeys.size;
        int needed = remapArr->size + addCount;
        if (remapCap < needed) {
            int doubleCap = remapCap * 2;
            int req = needed < doubleCap ? doubleCap : needed;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, remapArr, req, 4);
        }
        remapArr->size += addCount;

        for (int k = oldBase; k < builder->shapeKeys.size; ++k) {
            ((int*)remapArr->data)[k] = -1;
        }
    }

    if (builder->preserveTjunctions) {
        hkpCompressedMeshShapeBuilder_snapGeometry_e8b30(builder, tracker);
    } else {
        hkpCompressedMeshShapeBuilder_snapGeometry_e9570(&builder->geometry, builder->error);
    }

    hkpCompressedMeshShapeBuilder_filterGeometry(builder, tracker);

    if (builder->geometry.triangles.size != 0 || builder->leftOver.triangles.size != 0) {
        hkpCompressedMeshShapeBuilder_addChunk_e98a0(builder, &builder->geometry, &mesh->chunks, tracker);
        int idx = hkpCompressedMeshShapeBuilder_addBigTriangles(builder, mesh);
        if (builder->createMapping) {
            hkpCompressedMeshShapeBuilder_MappingTree_getKeys((char*)tracker, (long long*)&builder->shapeKeys, oldBase);
            if (tracker) {
                if (tracker->p10) {
                    hkpCompressedMeshShapeBuilder_MappingTree_DeletingDtor(tracker->p10, 1);
                }
                if (tracker->p18) {
                    hkpCompressedMeshShapeBuilder_MappingTree_DeletingDtor(tracker->p18, 1);
                }
                int capFlags = tracker->capacityAndFlags;
                tracker->size = 0;
                if (capFlags >= 0) {
                    ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, tracker->data, (capFlags & 0x3FFFFFFF) * 0x14);
                }
                tracker->data = nullptr;
                tracker->capacityAndFlags = 0x80000000;
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void* heap = tls[11];
                ((hkMemoryAllocator*)heap)->blockFree(tracker, 0x20);
            }

            Elem20* rec = nullptr;
            for (; idx < mesh->bigTriangles.size; ++idx) {
                char* base = (char*)builder->bigMapping.items;
                rec = (Elem20*)((Struct_1410e70c0_rec*)rec)->unk14;
                *(int*)((char*)rec + (size_t)base - 0x10) = idx;
                *(int*)((char*)rec + (size_t)base - 0x4) = idx;
                int mappedIdx = *(int*)((char*)rec + (size_t)base - 0x14) + oldBase;
                ((int*)(builder->shapeKeys.items))[mappedIdx] = idx;
            }
        }
    }
}
