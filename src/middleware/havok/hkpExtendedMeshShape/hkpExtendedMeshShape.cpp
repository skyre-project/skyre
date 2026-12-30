// hkpExtendedMeshShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpExtendedMeshShape.h
#include "types/hkMemoryAllocator.h"
#include "types/hkpExtendedMeshShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c57830_v9: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c57830_v9 {
    unsigned char _pad_0[0x4C];
    int triangleOffset;  // 4C  src: GUESS (medium)
};
}

namespace {
// Struct_hkpExtendedMeshShape_trianglesSubparts_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpExtendedMeshShape_trianglesSubparts_data_el {
    unsigned char _pad_0[0x4C];
    int unk4C;                          // 4C
    unsigned char _pad_50[0x50];        // 50
};
}

namespace {
// Struct_140c57980_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c57980_base {
    unsigned char _pad_0[0x4C];
    int triangleOffset;  // 4C  src: GUESS (medium)
};
}

namespace {
// Struct_140c56dc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c56dc0_this {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* hkpExtendedMeshShapeVtbl;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c56dc0_this) == 0x28, "Struct_140c56dc0_this layout");
}

namespace {
// Struct_140c58580_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c58580_v7 {
    unsigned char _pad_0[0x28];
    char* childShapes;                        // 28  src: GUESS (medium)
    int childShapeCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x28];
    unsigned int typeFlags;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c58580_v7) == 0x60, "Struct_140c58580_v7 layout");
}
extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" char DAT_141a16e90[];
extern "C" char DAT_141a16f10[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];
extern "C" char DAT_141867490[];
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];
namespace {
struct ArrData_140c57980 {
    void* data;
    int size;
    int capAndFlags;
};

struct SectionElem {
    char pad0[0x28];
    int count;
    char pad2C[0x20];
    int offset;
    char pad50[0x50];
};
}
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_141864da0;

// sub_140c56dc0  name: hkpExtendedMeshShape::hkpExtendedMeshShape  // src: EXE (RTTI hkpExtendedMeshShape; stores its vtable into this last (constructor), in no vtable slot)
char* hkpExtendedMeshShape::ctor(float value /* src: GUESS (low) */, int subpartBits /* src: GUESS (medium) */) {
    SKD_FN(140c56dc0);
    hkpShapeCollection_ctor((char*)this, (char*)0xE, (char*)1);
    ((Struct_140c56dc0_this*)this)->vtbl = (void*)hkpExtendedMeshShape_vftable;
    ((Struct_140c56dc0_this*)this)->hkpExtendedMeshShapeVtbl = (void*)hkpExtendedMeshShape_vftable_20;
    this->embeddedTrianglesSubpart.materialBase = 0;
    this->embeddedTrianglesSubpart.materialIndexBase = 0;
    this->embeddedTrianglesSubpart.flipAlternateTriangles = 0;
    this->embeddedTrianglesSubpart.userData = 0;
    *(unsigned int*)&this->embeddedTrianglesSubpart.type = 0x100;
    *(unsigned int*)&this->embeddedTrianglesSubpart.materialIndexStriding = 0x10000;
    (*(__m128*)&this->embeddedTrianglesSubpart.extrusion.x) = _mm_setzero_ps();
    (*(__m128*)&this->embeddedTrianglesSubpart.transform.translation.x) = _mm_setzero_ps();
    (*(__m128*)&this->embeddedTrianglesSubpart.transform.rotation.x) = *(__m128*)kVec4_0_0_0_1_copy2;
    (*(__m128*)&this->embeddedTrianglesSubpart.transform.scale.x) = *(__m128*)kVec4_1;
    this->trianglesSubparts.data = 0;
    this->trianglesSubparts.size = 0;
    this->trianglesSubparts.capacityAndFlags = 0x80000000;
    this->shapesSubparts.data = 0;
    this->shapesSubparts.size = 0;
    this->shapesSubparts.capacityAndFlags = 0x80000000;
    this->weldingInfo.data = 0;
    this->weldingInfo.size = 0;
    this->weldingInfo.capacityAndFlags = 0x80000000;
    this->triangleRadius = value;
    *(unsigned long long*)&this->defaultCollisionFilterInfo = 0;
    this->numBitsForSubpartIndex = subpartBits;
    this->materialClass = 0;
    this->weldingType = 6;
    (*(__m128*)&this->aabbHalfExtents.x) = *(__m128*)kVec4_Neg3p40282e38;
    (*(__m128*)&this->aabbCenter.x) = _mm_setzero_ps();
    return (char*)this;
}

// sub_140c57830  name: hkpExtendedMeshShape::SetWeldingInfo  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xc of hkpShapeCollection; the name our header has for it from CommonLib; LE: setWeldingInfo)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recomputes per-slot offsets when dirty, grows the 16-bit index array as needed, and stores weldInfo at the slot for a2.
void hkpExtendedMeshShape::setWeldingInfo(int a2, short weldInfo /* src: GUESS (medium) */) {
    SKD_FN(140c57830);
    if (this->weldingInfo.size == 0) {
        int size = 0;
        int index = 0;
        if (this->trianglesSubparts.size > 0) {
            long long data = (long long)this->trianglesSubparts.data;
            long long subpartByte = 0;
            do {
                ((Struct_140c57830_v9*)((char*)subpartByte + data))->triangleOffset = size;
                subpartByte += 0xA0;
                data = (long long)this->trianglesSubparts.data;
                ++index;
                size += *(int*)(subpartByte + data - 0x78);
            } while (index < this->trianglesSubparts.size);
        }
        if ((this->weldingInfo.capacityAndFlags & 0x3FFFFFFF) < size)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&this->weldingInfo, size, 2);
        int capacity = this->weldingInfo.capacityAndFlags & 0x3FFFFFFF;
        if (capacity < size) {
            int doubledCapacity = 2 * capacity;
            int reserveCount = size;
            if (size < doubledCapacity)
                reserveCount = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&this->weldingInfo, reserveCount, 2);
        }
        this->weldingInfo.size = size;
    }
    if (a2 >= 0) {
        int s = this->numBitsForSubpartIndex;
        unsigned int hi = ((unsigned int)a2 & 0x7FFFFFFFu) >> (32 - s);
        int lo = (int)((0xFFFFFFFFu >> s) & (unsigned int)a2);
        int off = ((Struct_hkpExtendedMeshShape_trianglesSubparts_data_el*)this->trianglesSubparts.data)[hi].unk4C + lo;
        ((short*)this->weldingInfo.data)[off] = weldInfo;
    }
}

// sub_140c57980  name: hkpExtendedMeshShape::InitWeldingInfo  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xb of hkpShapeCollection; the name our header has for it from CommonLib; LE: initWeldingInfo)
// Updates mode at +0x130 and resizes or deallocates the array at +0x120.
void hkpExtendedMeshShape::initWeldingInfo(int newType /* src: GUESS (medium) */) {
    SKD_FN(140c57980);
    int total = 0;
    this->weldingType = (uint8_t)newType;
    if (newType == 6) {
        int cap = this->weldingInfo.capacityAndFlags;
        this->weldingInfo.size = 0;
        if (cap >= 0) {
            ((hkMemoryAllocator*)(&(*(void**)&hkContainerHeapAllocator_s_alloc)))->bufFree(this->weldingInfo.data, (unsigned int)(2 * (cap & 0x3FFFFFFF)));
        }
        this->weldingInfo.data = nullptr;
        this->weldingInfo.capacityAndFlags = 0x80000000u;
    } else {
        int i = 0;
        if (this->trianglesSubparts.size > 0) {
            int64_t off = 0;
            do {
                char* base = (char*)this->trianglesSubparts.data;
                ((Struct_140c57980_base*)((char*)base + off))->triangleOffset = total;
                off += 0xA0;
                base = (char*)this->trianglesSubparts.data;
                ++i;
                total += *(int*)(base + off - 0x78);
            } while (i < this->trianglesSubparts.size);
        }
        ArrData_140c57980* arr = (ArrData_140c57980*)&this->weldingInfo;
        if ((arr->capAndFlags & 0x3FFFFFFF) < total) {
            ((void (*)(void*** alloc, ArrData_140c57980* d, int count, int elemSize))hkArrayUtil_reserve)((void***)&(*(void**)&hkContainerHeapAllocator_s_alloc), arr, total, 2);
        }
        int cap = arr->capAndFlags & 0x3FFFFFFF;
        if (cap < total) {
            int req = total;
            if (total < 2 * cap)
                req = 2 * cap;
            ((void (*)(void*** alloc, ArrData_140c57980* d, int count, int elemSize))hkArrayUtil_reserve)((void***)&(*(void**)&hkContainerHeapAllocator_s_alloc), arr, req, 2);
        }
        arr->size = total;
    }
}

// sub_140c580f0  name: hkpExtendedMeshShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpExtendedMeshShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// locals: src: GUESS (confidence: high) (named from their use)
// Transforms a bounding box by a transform matrix and outputs min/max extents.
void hkpExtendedMeshShape::getAabbImpl(void* a2__p, float tolerance /* src: GUESS (high) */, void* a4__p) {
    SKD_FN(140c580f0);
    const __m128* shape = (const __m128*)this;
    const __m128* localToWorld = (const __m128*)a2__p;
    __m128* aabbOut = (__m128*)a4__p;
    __m128 mask = kMask_AllA_copy2;
    __m128 pad = _mm_set_ss(tolerance);
    __m128 ext = shape[0xD];
    __m128 e1 = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0x55), localToWorld[1]), mask);
    __m128 e0 = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0x00), localToWorld[0]), mask);
    __m128 e2 = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0xAA), localToWorld[2]), mask);
    pad = _mm_shuffle_ps(pad, pad, 0x00);
    __m128 half = _mm_add_ps(_mm_add_ps(e0, e1), _mm_add_ps(e2, pad));

    __m128 ctr = shape[0xE];
    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(ctr, ctr, 0x55), localToWorld[1]);
    __m128 c0 = _mm_mul_ps(_mm_shuffle_ps(ctr, ctr, 0x00), localToWorld[0]);
    __m128 c2 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(ctr, ctr, 0xAA), localToWorld[2]), localToWorld[3]);
    __m128 center = _mm_add_ps(_mm_add_ps(c0, c1), c2);

    aabbOut[0] = _mm_add_ps(_mm_xor_ps(half, kMask_AllS), center);
    aabbOut[1] = _mm_add_ps(center, half);
}

// sub_140c58580  name: hkpExtendedMeshShape::calcSizeForSpu  // src: HAVOK_SDK (vtable slot 0x6 of hkpExtendedMeshShape, declared by hkpShape: std::int32_t calcSizeForSpu(hkpShape__CalcSizeForSpuInput* input, std::int32_t spuBufferSizeLeft))
// locals: src: GUESS (confidence: medium) (named from their use)
int hkpExtendedMeshShape::calcSizeForSpu_140c58580(void* sizeInput /* src: GUESS (medium) */) {
    SKD_FN(140c58580);
    hkpExtendedMeshShape* shape = this;
    // Nested table scan: vcall +0x30 per entry, range-check result against flag-derived limit.
    hkpExtendedMeshShape* self = (hkpExtendedMeshShape*)shape;
    int subpartIdx = 0;
    if (self->shapesSubparts.size <= 0)
        return 0x150;
    long long i = 0;
    for (;;) {
        int childIdx = 0;
        Struct_140c58580_v7* subpartRec = (Struct_140c58580_v7*)((char*)self->shapesSubparts.data + i);
        if (subpartRec->childShapeCount > 0) {
            long long byteOff = 0;
            for (;;) {
                char* obj = *(char**)(subpartRec->childShapes + byteOff);
                int r = (*(int (**)(void*, void*, int))(*(char**)obj + 0x30))(obj, sizeInput, 0x100);
                unsigned m = subpartRec->typeFlags & 0xc0ffffffu;
                int lim;
                if (m != 0) {
                    lim = 0x180;
                    if (m == 1)
                        lim = 0x1b0;
                } else {
                    lim = 0x200;
                }
                if (r < 0 || r > lim)
                    return -1;
                ++childIdx;
                byteOff += 8;
                if (childIdx >= subpartRec->childShapeCount)
                    break;
            }
        }
        if (++subpartIdx >= self->shapesSubparts.size)
            return 0x150;
        i += 0x60;
    }
}
