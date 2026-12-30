// name: hkp3AxisSweep::updateAabbs  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xb of hkpBroadPhase; Havok's name for it; CommonLib: UpdateAabbs)
// sub_140c0a2f0: hkp3AxisSweep::updateAabbs -- for each handle, quantize its new AABB and slide the six
// endpoints through the three sorted axis lists, reporting new pairs (expanding moves) and removed pairs
// (shrinking moves).
//   a1 = sweep: +0x50 offsetLow, +0x60 offsetHigh, +0x70 scale, +0xb0 nodes (0x18 each), +0xc0/+0xd0/+0xe0 axis
//        endpoint arrays (u32 {u16 value, u16 node}), +0xf8 passed to the x-axis pair callbacks
//   a2 = handles (hkpBroadPhaseHandle*[], node id at +0), a3 = aabbs (0x20 each), a4 = count,
//   a5 = new pairs, a6 = deleted pairs.
// Node: u16 minY @0, minZ @2, maxY @4, maxZ @6, minX @8, maxX @0xa (endpoint indices).
// Per axis the order is: min moves left, max moves right (add pairs), max moves left, min moves right (remove).
#include "types/hkp3AxisSweep.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_UpdateAxis_nodes_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_UpdateAxis_nodes_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_UpdateAxis_sweep_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_UpdateAxis_sweep_h {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0
};
}

namespace {
// Struct_Overlap_a0: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_Overlap_a0 {
    unsigned char unk00[0x4];           // 00
    unsigned int unk04;                 // 04
};
}

namespace {
// Struct_AddPair_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddPair_a0 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}

namespace {
// Struct_RemovePair_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RemovePair_a0 {
    unsigned char _pad_0[0xF8];
    char* unkF8;  // F8
};
}

namespace {
// Struct_UpdateAxis_sweep_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_UpdateAxis_sweep_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_Quantize_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Quantize_a0 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70
};
}

namespace {
// Struct_140c0a2f0_nodes_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0a2f0_nodes_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140c0a2f0_aabbs: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c0a2f0_aabbs {
    unsigned char _pad_0[0x10];
    unsigned char max[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140c0a2f0_aabbs) == 0x20, "Struct_140c0a2f0_aabbs layout");
}

namespace {
// Struct_140c0a2f0_handles: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0a2f0_handles {
    unsigned char _pad_0[0x7];
    unsigned char unk07[0x1];  // 07  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c0a2f0_handles) == 0x8, "Struct_140c0a2f0_handles layout");
}

extern "C" char DAT_1420c6f10[];
extern "C" char DAT_1420c6f40[];

extern "C" long long hkp3AxisSweep_beginOverlapCheckMarker(char* grid, char* node, int id, char* other, void* pairs);  // 140c10cd0
extern "C" long long hkp3AxisSweep_endOverlapCheckMarker(char* grid, char* node, int id, char* other, void* pairs);  // 140c10da0
extern "C" long long hkp3AxisSweep_beginOverlap(char* node, char* other, void* pairs);  // 140c10e90
extern "C" long long hkp3AxisSweep_addPair_10f10(char* node, char* other, void* pairs);  // 140c10f10

namespace {
struct EP {
    uint16_t value;
    uint16_t node;
};

enum { MINY = 0,
       MINZ = 1,
       MAXY = 2,
       MAXZ = 3,
       MINX = 4,
       MAXX = 5 };

__forceinline uint16_t& F(char* n, int k) { return ((uint16_t*)n)[k]; }

// overlap on the two axes other than `axis` (0 = x, 1 = y, 2 = z)
template <int axis>
__forceinline bool Overlap(char* n, char* o) {
    if (axis == 0) {
        unsigned a = *(unsigned*)&((Struct_Overlap_a0*)o)->unk04 - *(unsigned*)n;
        unsigned b = *(unsigned*)&((Struct_Overlap_a0*)n)->unk04 - *(unsigned*)o;
        return ((a | b) & 0x80008000u) == 0;
    } else if (axis == 1) {
        uint16_t c = (uint16_t)(F(o, MAXZ) - F(n, MINZ)) | (uint16_t)(F(n, MAXZ) - F(o, MINZ)) |
                     (uint16_t)(F(n, MAXX) - F(o, MINX)) | (uint16_t)(F(o, MAXX) - F(n, MINX));
        return (c & 0x8000) == 0;
    } else {
        uint16_t c = (uint16_t)(F(n, MAXX) - F(o, MINX)) | (uint16_t)(F(o, MAXX) - F(n, MINX)) |
                     (uint16_t)(F(o, MAXY) - F(n, MINY)) | (uint16_t)(F(n, MAXY) - F(o, MINY));
        return (c & 0x8000) == 0;
    }
}

template <int axis>
__forceinline void AddPair(char* sweep, char* n, unsigned id, char* o, void* pairs) {
    if (axis == 0)
        hkp3AxisSweep_beginOverlapCheckMarker(((Struct_AddPair_a0*)sweep)->unkF8, n, (int)id, o, pairs);
    else
        hkp3AxisSweep_beginOverlap(n, o, pairs);
}

template <int axis>
__forceinline void RemovePair(char* sweep, char* n, unsigned id, char* o, void* pairs) {
    if (axis == 0)
        hkp3AxisSweep_endOverlapCheckMarker(((Struct_RemovePair_a0*)sweep)->unkF8, n, (int)id, o, pairs);
    else
        hkp3AxisSweep_addPair_10f10(n, o, pairs);
}

template <int axis, int mn, int mx>
__forceinline void UpdateAxis(char* sweep, char* nodes, char* node, unsigned id, unsigned vMin, unsigned vMax,
                              void* newPairs, void* delPairs) {
    EP** arrSlot = (EP**)ARRAY_ELEMENT(Struct_UpdateAxis_sweep_el, ((Struct_UpdateAxis_sweep_h*)sweep)->unkC0, axis);

    // 1. min endpoint moves left: passing a max endpoint starts an overlap
    int e = F(node, mn);
    EP* ep = *arrSlot + e;
    while (vMin < ep[-1].value) {
        unsigned pv = ep[-1].value;
        char* o = (char*)&((Struct_UpdateAxis_nodes_el*)nodes)[ep[-1].node];
        ep[0] = ep[-1];
        --ep;
        if (pv & 1) {
            F(o, mx) = (uint16_t)e;
            if (Overlap<axis>(node, o))
                AddPair<axis>(sweep, node, id, o, newPairs);
        } else {
            F(o, mn) = (uint16_t)e;
        }
        --e;
    }
    while (vMin == ep[-1].value && id < ep[-1].node) {
        unsigned on = ep[-1].node;
        ep[0] = ep[-1];
        --ep;
        F((char*)ARRAY_ELEMENT(Struct_UpdateAxis_nodes_el, nodes, on), mn) = (uint16_t)e;
        --e;
    }
    ep->value = (uint16_t)vMin;
    ep->node = (uint16_t)id;
    F(node, mn) = (uint16_t)e;

    // 2. max endpoint moves right: passing a min endpoint starts an overlap
    e = F(node, mx);
    ep = *arrSlot + e;
    while (vMax > ep[1].value) {
        ep[0] = ep[1];
        ++e;
        ++ep;
        unsigned nv = ep[0].value;
        char* o = (char*)ARRAY_ELEMENT(Struct_UpdateAxis_nodes_el, nodes, ep[0].node);
        if (!(nv & 1)) {
            F(o, mn) += 0xFFFF;
            if (Overlap<axis>(node, o))
                AddPair<axis>(sweep, node, id, o, newPairs);
        } else {
            F(o, mx) += 0xFFFF;
        }
    }
    while (vMax == ep[1].value) {
        unsigned on = ep[1].node;
        if (id <= on || on == 0)
            break;
        ep[0] = ep[1];
        ++e;
        F((char*)ARRAY_ELEMENT(Struct_UpdateAxis_nodes_el, nodes, on), mx) += 0xFFFF;
        ++ep;
    }
    // 3. max endpoint moves left: passing a min endpoint ends an overlap
    while (vMax < ep[-1].value) {
        unsigned pv = ep[-1].value;
        ep[0] = ep[-1];
        --e;
        char* o = (char*)&((Struct_UpdateAxis_nodes_el*)nodes)[ep[-1].node];
        --ep;
        if (!(pv & 1)) {
            F(o, mn) += 1;
            if (Overlap<axis>(node, o))
                RemovePair<axis>(sweep, node, id, o, delPairs);
        } else {
            F(o, mx) += 1;
        }
    }
    while (vMax == ep[-1].value && id < ep[-1].node) {
        unsigned on = ep[-1].node;
        ep[0] = ep[-1];
        --e;
        --ep;
        F((char*)ARRAY_ELEMENT(Struct_UpdateAxis_nodes_el, nodes, on), mx) += 1;
    }
    F(node, mx) = (uint16_t)e;
    ep->value = (uint16_t)vMax;
    ep->node = (uint16_t)id;

    // 4. min endpoint moves right: passing a max endpoint ends an overlap
    e = F(node, mn);
    ep = *arrSlot + e;
    while (vMin > ep[1].value) {
        unsigned nv = ep[1].value;
        char* o = (char*)&((Struct_UpdateAxis_nodes_el*)nodes)[ep[1].node];
        ++e;
        ep[0] = ep[1];
        ++ep;
        if (nv & 1) {
            F(o, mx) += 0xFFFF;
            if (Overlap<axis>(node, o))
                RemovePair<axis>(sweep, node, id, o, delPairs);
        } else {
            F(o, mn) += 0xFFFF;
        }
    }
    while (vMin == ep[1].value && id > ep[1].node) {
        unsigned on = ep[1].node;
        ep[0] = ep[1];
        ++e;
        ++ep;
        F((char*)ARRAY_ELEMENT(Struct_UpdateAxis_nodes_el, nodes, on), mn) += 0xFFFF;
    }
    F(node, mn) = (uint16_t)e;
    ep->value = (uint16_t)vMin;
    ep->node = (uint16_t)id;
}

__forceinline __m128 Quantize(char* sweep, __m128 p, int offOff) {
    __m128 v = _mm_mul_ps(_mm_add_ps(p, *(__m128*)(sweep + offOff)), *(__m128*)&((Struct_Quantize_a0*)sweep)->unk70[0]);
    v = _mm_max_ps(_mm_min_ps(v, *(__m128*)hkp3AxisSweep_MaxVal), _mm_setzero_ps());
    return _mm_add_ps(v, *(__m128*)g_hkp3AxisSweep_vector);
}
}  // namespace

extern "C" void sub_140c0a2f0(hkp3AxisSweep* self, Struct_140c0a2f0_handles* handles, Struct_140c0a2f0_aabbs* aabbs, int count, void* newPairs, void* delPairs) {
    char** end = (char**)handles + count;
    unsigned long long n = (unsigned long long)((char*)end - (char*)handles + 7) >> 3;
    if ((char**)handles > end)
        n = 0;
    for (unsigned long long i = 0; i < n; ++i, ++aabbs) {
        __m128i qmin = _mm_castps_si128(Quantize((char*)self, *(__m128*)aabbs, 0x50));
        __m128i qmax = _mm_castps_si128(Quantize((char*)self, *(__m128*)aabbs->max, 0x60));
        unsigned minX = ((unsigned)_mm_cvtsi128_si32(qmin) >> 7) & 0xFFFE;
        unsigned minY = (uint16_t)((unsigned)_mm_cvtsi128_si32(_mm_srli_si128(qmin, 4)) >> 7) & 0xFFFE;
        unsigned minZ = ((unsigned)_mm_cvtsi128_si32(_mm_srli_si128(qmin, 8)) >> 7) & 0xFFFE;
        unsigned maxX = (uint16_t)((unsigned)_mm_cvtsi128_si32(qmax) >> 7) | 1;
        unsigned maxY = (uint16_t)((unsigned)_mm_cvtsi128_si32(_mm_srli_si128(qmax, 4)) >> 7) | 1;
        unsigned maxZ = (uint16_t)((unsigned)_mm_cvtsi128_si32(_mm_srli_si128(qmax, 8)) >> 7) | 1;

        unsigned id = *(unsigned*)((char**)handles)[i];
        char* nodes = (char*)self->nodes.data;
        char* node = (char*)&((Struct_140c0a2f0_nodes_el*)nodes)[(unsigned long long)id];

        UpdateAxis<0, MINX, MAXX>((char*)self, nodes, node, id, minX, maxX, newPairs, delPairs);
        UpdateAxis<1, MINY, MAXY>((char*)self, nodes, node, id, minY, maxY, newPairs, delPairs);
        UpdateAxis<2, MINZ, MAXZ>((char*)self, nodes, node, id, minZ, maxZ, newPairs, delPairs);
    }
}
