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
    char* cellList;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f3000_v3) == 0x30, "Struct_1410f3000_v3 layout");
}

namespace {
// Struct_1410f3000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f3000_a1 {
    unsigned char _pad_0[0x10];
    void* gridData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f3000_a1) == 0x18, "Struct_1410f3000_a1 layout");
}

namespace {
// Struct_1410f3000_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f3000_node {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    int x;                          // 20  src: GUESS (medium)
    int y;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f3000_node) == 0x28, "Struct_1410f3000_node layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_1410f3000(Struct_1410f3000_a1* gridCtx /* src: GUESS (medium) */, unsigned char* hitFlag /* src: GUESS (medium) */, __m128* pointIn /* src: GUESS (medium) */) {
    __m128* gridData = (__m128*)gridCtx->gridData;
    __m128 v = _mm_mul_ps(_mm_sub_ps(*pointIn, gridData[0x10]), gridData[0x11]);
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
    Struct_1410f3000_node* node = (Struct_1410f3000_node*)((Struct_1410f3000_v3*)gridData)->cellList;
    if (!node) {
        *hitFlag = 0;
        return hitFlag;
    }
    do {
        if (node->x == ix && node->y == iy) {
            *hitFlag = 1;
            return hitFlag;
        }
        node = (Struct_1410f3000_node*)node->next;
    } while (node);
    *hitFlag = 0;
    return hitFlag;
}
