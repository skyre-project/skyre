// name: hkgpConvexHull::fetchPositions  // src: FO4_PDB (order: between 1410f4e80 and 1410f52b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 323, here 298)
// sub_1410f5070: append the positions of the node list at obj+0x28 to a hkArray<hkVector4> (a3), optionally transformed (a2 != 0).
#include "types/Struct_1410f4540.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f5070_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5070_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410f5070_unk00_el) == 0x10, "Struct_1410f5070_unk00_el layout");
}

namespace {
// Struct_1410f5070_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5070_node {
    unsigned char _pad_0[0x10];
    unsigned char position[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int x;                          // 20  src: GUESS (medium)
    int y;                          // 24  src: GUESS (medium)
    int z;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5070_node) == 0x2C, "Struct_1410f5070_node layout");
}

namespace {
// Struct_1410f5070_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5070_p {
    unsigned char _pad_0[0x100];
    unsigned char offset[0x20];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5070_p) == 0x128, "Struct_1410f5070_p layout");
}

namespace {
// Struct_1410f5070_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f5070_a3 {
    Struct_1410f5070_unk00_el* positions;   // 00  src: GUESS (medium)
    int positionCount;                          // 08  src: GUESS (medium)
    int positionCapacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5070_a3) == 0x10, "Struct_1410f5070_a3 layout");
}

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410f5070(hkgpConvexHull* hull /* src: GUESS (low) */, int useXform /* src: GUESS (low) */, Struct_1410f5070_a3* positions /* src: GUESS (low) */) {
    Struct_1410f4540* p = (Struct_1410f4540*)hull->data;
    long long base = positions->positionCount;
    int add = p->unk30;
    int cap = positions->positionCapacityAndFlags & 0x3FFFFFFF;
    int need = (int)base + add;
    if (!useXform) {
        if (cap < need) {
            int d = 2 * cap;
            if (need < d) need = d;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, positions, need, 0x10);
        }
        positions->positionCount += add;
        Struct_1410f5070_node* node = (Struct_1410f5070_node*)p->unk28;
        char* o = (char*)(positions->positions)[base].unk00;
        for (; node; node = (Struct_1410f5070_node*)*(char**)node) {
            char* d = o;
            o += 0x10;
            *(__m128*)d = *(__m128*)node->position;
        }
    } else {
        if (cap < need) {
            int d = 2 * cap;
            if (need < d) need = d;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, positions, need, 0x10);
        }
        positions->positionCount += add;
        Struct_1410f5070_node* node = (Struct_1410f5070_node*)p->unk28;
        char* o = (char*)(positions->positions)[base].unk00;
        for (; node; node = (Struct_1410f5070_node*)*(char**)node) {
            char* d = o;
            o += 0x10;
            __m128 x = _mm_cvtepi32_ps(_mm_cvtsi32_si128(node->x));
            __m128 y = _mm_cvtepi32_ps(_mm_cvtsi32_si128(node->y));
            __m128 z = _mm_cvtepi32_ps(_mm_cvtsi32_si128(node->z));
            __m128 zero = _mm_setzero_ps();
            *(__m128*)d = _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, zero)), *(__m128*)((Struct_1410f5070_p*)p)->scale),
                *(__m128*)((Struct_1410f5070_p*)p)->offset);
        }
    }
}
