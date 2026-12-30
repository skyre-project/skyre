// name: hkpConstraintConstructionKit::setAngularLimit  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 17 with axis, minimum and maximum)
// sub_140b8bca0: appends op 0x11, a2, and a packed float4 record to arrays at a1->+8; bumps header counters; returns pre-append count of the vector array.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140b8bca0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bca0_b {
    unsigned char _pad_0[0x20];
    unsigned char commands[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bca0_b) == 0x28, "Struct_140b8bca0_b layout");
}

namespace {
// Struct_140b8bca0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bca0_obj {
    unsigned char _pad_0[0x10];
    unsigned char limits[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bca0_obj) == 0x18, "Struct_140b8bca0_obj layout");
}

namespace {
// Struct_140b8bca0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bca0_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bca0_a1) == 0x10, "Struct_140b8bca0_a1 layout");
}

namespace {
// Struct_140b8bca0_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bca0_h {
    unsigned char _pad_0[0x4];
    int sizeOfSchemas;                          // 04  src: GUESS (low)
    int numSolverResults;                          // 08  src: GUESS (low)
    int numSolverElemTemps;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8bca0_h) == 0x10, "Struct_140b8bca0_h layout");
}

struct ArrData {
    void* data;
    int count;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned int sub_140b8bca0(Struct_140b8bca0_a1* self /* src: GUESS (medium) */, unsigned char axisIdx /* src: GUESS (medium) */, float lowLim /* src: GUESS (medium) */, float highLim /* src: GUESS (medium) */) {
    Struct_140b8bca0_b* b = (Struct_140b8bca0_b*)self->scheme;
    ArrData* d = (ArrData*)&b->commands;
    if (d->count == (int)(d->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 4);
    ((unsigned int*)d->data)[d->count++] = 0x11;

    b = (Struct_140b8bca0_b*)self->scheme;
    d = (ArrData*)&b->commands;
    if (d->count == (int)(d->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 4);
    ((unsigned int*)d->data)[d->count++] = axisIdx;

    Struct_140b8bca0_obj* obj = (Struct_140b8bca0_obj*)self->scheme;
    ArrData* e = (ArrData*)&obj->limits;
    __m128 v = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_set_ss(lowLim), _mm_setzero_ps()),
        _mm_unpacklo_ps(_mm_set_ss(highLim), _mm_setzero_ps()));
    unsigned int ret = e->count;
    if (e->count == (int)(e->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, e, 0x10);
    ((__m128*)e->data)[(long long)e->count++] = v;

    Struct_140b8bca0_h* h = (Struct_140b8bca0_h*)self->scheme;
    h->sizeOfSchemas += 0x30;
    ++h->numSolverResults;
    ++h->numSolverElemTemps;
    return ret;
}
