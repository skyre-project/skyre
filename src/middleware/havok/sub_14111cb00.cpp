// name: hkGeomConvexHullBuilder::resolveCoplanarEdges  // src: GUESS (confidence: low) (handles two candidate edges at the same angle through sub_14111c8a0 and frees the temporary buffer; mergeHulls calls it)
// sub_14111cb00: float-distance-gated call into sub_14111c8a0 with a conditional half-scale of the loser ref, then vtable free of the temp buffer.
#include "types/Struct_14111b210.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_14111cb00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14111cb00_p {
    unsigned char _pad_0[0x8];
    float angle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14111cb00_p) == 0xC, "Struct_14111cb00_p layout");
}

namespace {
// Struct_14111cb00_pa: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14111cb00_pa {
    unsigned char _pad_0[0x8];
    float angle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14111cb00_pa) == 0xC, "Struct_14111cb00_pa layout");
}

namespace {
// Struct_14111cb00_pb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14111cb00_pb {
    unsigned char _pad_0[0x8];
    float angle;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14111cb00_pb) == 0xC, "Struct_14111cb00_pb layout");
}

namespace {
// Struct_14111cb00_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14111cb00_v11 {
    unsigned char _pad_0[0x8];
    void* edge;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14111cb00_v11) == 0x10, "Struct_14111cb00_v11 layout");
}

extern "C" void sub_14111c8a0(void* a, void* b, float c, void* d, unsigned short* e, void* f, void* g, void* h);
extern "C" char DAT_1420bce08[];

struct RefSlot {
    void* p;
    int st;
};
struct Pair5 {
    unsigned short* lo;
    unsigned short* hi;
    Struct_14111cb00_v11* ref;
};

struct Opaque_14111cb00_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_14111cb00_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_14111cb00_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_14111cb00_a7;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14111cb00(Struct_14111b210* tolerances /* src: GUESS (medium) */, Opaque_14111cb00_a2* vertices /* src: GUESS (medium) */, Opaque_14111cb00_a3* referenceNormal /* src: GUESS (medium) */, short refVert /* src: GUESS (medium) */, void* pairPtr /* src: GUESS (medium) */, Opaque_14111cb00_a6* segmentEnd /* src: GUESS (medium) */, Opaque_14111cb00_a7* segmentStart /* src: GUESS (medium) */, RefSlot* slotA /* src: GUESS (medium) */, RefSlot* slotB /* src: GUESS (medium) */) {
    if (slotA->st == 1 && slotB->st == 1) {
        Pair5* pr = (Pair5*)pairPtr;
        unsigned short* key = pr->lo;
        Struct_14111cb00_v11* refRec = pr->ref;
        if (refRec && refVert != (short)0xFFFF && *(unsigned short*)refRec->edge == refVert)
            key = pr->hi;
        Struct_14111cb00_pa* pa = (Struct_14111cb00_pa*)slotA->p;
        Struct_14111cb00_pb* pb = (Struct_14111cb00_pb*)slotB->p;
        float angle = pb->angle;
        if (fabsf(pa->angle - angle) < tolerances->unk0C) {
            struct Vec {
                void* data;
                int size;
                int cap;
                float inl[8];
            } v;
            v.size = 0;
            v.data = v.inl;
            v.cap = 0x80000002;
            __m128 x0 = _mm_loadu_ps((const float*)pa);
            v.size = 1;
            _mm_storeu_ps(v.inl, x0);
            __m128 x1 = _mm_loadu_ps((const float*)pb);
            v.size = 2;
            _mm_storeu_ps(v.inl + 4, x1);
            sub_14111c8a0(vertices, tolerances, angle, referenceNormal, key, segmentEnd, segmentStart, &v);
            if (*(void**)v.data == *(void**)slotA->p)
                ((Struct_14111cb00_p*)slotA->p)->angle *= 0.5f;
            else
                ((Struct_14111cb00_p*)slotB->p)->angle *= 0.5f;
            int cap = v.cap;
            v.size = 0;
            if (cap >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v.data, ((unsigned int)cap & 0x3fffffffu) << 4);
        }
    }
}
