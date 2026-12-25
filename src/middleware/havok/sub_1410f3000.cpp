// name: hkgpConvexHull_FindInGrid  // src: GUESS (confidence: low) (puts a point into a grid cell, clamped, and searches the cell's list; writes whether it was found)
// Clamp transformed point to grid cell range and search cell list at a1->+0x10; writes found flag to *a2, returns a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>

namespace {
// Struct_1410f3000_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f3000_v3 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1410f3000_v3) == 0x30, "Struct_1410f3000_v3 layout");
}

namespace {
// Struct_1410f3000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f3000_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410f3000_a1) == 0x18, "Struct_1410f3000_a1 layout");
}

namespace {
// Struct_1410f3000_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f3000_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_1410f3000_node) == 0x28, "Struct_1410f3000_node layout");
}

extern "C" unsigned char* sub_1410f3000(Struct_1410f3000_a1* a1, unsigned char* a2, __m128* a3) {
    __m128* v3 = (__m128*)a1->unk10;
    __m128 v = _mm_mul_ps(_mm_sub_ps(*a3, v3[0x10]), v3[0x11]);
    float X = _mm_cvtss_f32(v);
    float Y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 1));
    float ox = -0.5f;
    float oy = -0.5f;
    if (X > 8191.0f) {
        X = 8191.0f;
        ox = 0.5f;
    } else if (X < -8192.0f) {
        X = -8192.0f;
    } else if (X >= 0.0f) {
        ox = 0.5f;
    }
    if (Y > 8191.0f) {
        Y = 8191.0f;
        oy = 0.5f;
    } else if (Y < -8192.0f) {
        Y = -8192.0f;
    } else if (Y >= 0.0f) {
        oy = 0.5f;
    }
    int ix = ox + X;
    int iy = oy + Y;
    Struct_1410f3000_node* node = (Struct_1410f3000_node*)((Struct_1410f3000_v3*)v3)->unk28;
    if (!node) {
        *a2 = 0;
        return a2;
    }
    do {
        if (node->unk20 == ix && node->unk24 == iy) {
            *a2 = 1;
            return a2;
        }
        node = (Struct_1410f3000_node*)node->unk00;
    } while (node);
    *a2 = 0;
    return a2;
}
