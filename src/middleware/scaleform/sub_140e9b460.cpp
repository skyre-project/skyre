// name: GEdgeAA::computeMiter  // src: GUESS (confidence: low) (works out the points of the smooth edge at a corner from the two edge directions)
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
#include <math.h>

namespace {
// Struct_140e9b460_i0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9b460_i0_el {
    unsigned char point[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e9b460_i1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9b460_i1_el {
    unsigned char point[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e9b460_i2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9b460_i2_el {
    unsigned char point[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e9b460_i3_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9b460_i3_el {
    unsigned char point[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e9b460_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9b460_self {
    unsigned char _pad_0[0x18];
    void* pagesP;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x38];
    void* pagesV;  // 58  src: GUESS (low)
    unsigned char _pad_60[0x30];
    void* pagesE;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9b460_self) == 0x98, "Struct_140e9b460_self layout");
}
// sub_140e9b460: GFx tessellator helper. Given an edge pair (a4, a5) of the half-edge mesh a1 (corner tables at
// a1+0x90 / a1+0x58, vertex pages at a1+0x18), offset both edges by a2 along their normals and intersect the
// two offset lines; falls back to the averaged corner centroid when the lines are (nearly) parallel. The
// miter point is clamped to max(len1, len2) / a3 distance from the first edge's second vertex.
extern "C" double crt_sqrt(double);  // 1415a9a9e
extern "C" char DAT_141a40750[];

namespace {
struct V2 {
    float x, y;
};
}  // namespace

extern "C" void sub_140e9b460(Struct_140e9b460_self* edgeSet /* src: GUESS (medium) */, float width /* src: GUESS (low) */, float maxLength /* src: GUESS (low) */, unsigned int firstEdge /* src: GUESS (low) */, unsigned int lastEdge /* src: GUESS (low) */, float* outputX /* src: GUESS (medium) */, float* outputY /* src: GUESS (medium) */) {
    Struct_140e9b460_self* self = edgeSet;
    unsigned long long* pagesV = (unsigned long long*)self->pagesV;
    unsigned long long* pagesE = (unsigned long long*)self->pagesE;
    unsigned long long* pagesP = (unsigned long long*)self->pagesP;
    const unsigned int* tbl = (const unsigned int*)DAT_141a40750;

    unsigned int e0 = ((unsigned int*)pagesE[firstEdge >> 6])[firstEdge & 0x3f];
    unsigned long long row0 = 0xFull * (unsigned char)(e0 >> 2);
    unsigned int* page0 = (unsigned int*)pagesV[e0 >> 10];
    unsigned int i0 = page0[row0 + tbl[e0 & 3]];
    V2 A = *(V2*)&((Struct_140e9b460_i0_el*)(pagesP[i0 >> 8]))[(unsigned char)i0].point[0];
    unsigned int i1 = page0[row0 + tbl[(e0 & 3) + 1]];
    V2 B = *(V2*)&((Struct_140e9b460_i1_el*)(pagesP[i1 >> 8]))[(unsigned char)i1].point[0];

    unsigned int e1 = ((unsigned int*)pagesE[lastEdge >> 6])[lastEdge & 0x3f];
    unsigned long long row1 = 0xFull * (unsigned char)(e1 >> 2);
    unsigned int* page1 = (unsigned int*)pagesV[e1 >> 10];
    unsigned int i2 = page1[row1 + tbl[e1 & 3]];
    V2 C = *(V2*)&((Struct_140e9b460_i2_el*)(pagesP[i2 >> 8]))[(unsigned char)i2].point[0];
    unsigned int i3 = page1[row1 + tbl[(e1 & 3) + 1]];
    V2 D = *(V2*)&((Struct_140e9b460_i3_el*)(pagesP[i3 >> 8]))[(unsigned char)i3].point[0];

    float L1 = crt_sqrt((B.y - A.y) * (B.y - A.y) + (B.x - A.x) * (B.x - A.x));
    float L2 = crt_sqrt((D.y - C.y) * (D.y - C.y) + (D.x - C.x) * (D.x - C.x));

    float t27 = ((B.y - A.y) * width) / L1;
    float t51 = ((D.y - C.y) * width) / L2;
    float t28 = ((C.x - D.x) * width) / L2;
    float t31 = ((A.x - B.x) * width) / L1;

    float Apx = A.x + t27;
    float Apy = t31 + A.y;
    float Bpx = t27 + B.x;
    float Bpy = t31 + B.y;
    float Cpx = C.x + t51;
    float Cpy = t28 + C.y;
    float Dpx = D.x + t51;
    float Dpy = t28 + D.y;

    float ux = Bpx - Apx;
    float uy = Bpy - Apy;
    float vx = Dpx - Cpx;
    float vy = Dpy - Cpy;
    float cross = vy * ux - vx * uy;

    float outX, outY;
    bool hit;
    if ((double)((L2 + L1) * 0.0099999998f) <= (double)fabsf(cross)) {
        hit = true;
        float k = (((Apy - Cpy) * vx) - ((Apx - Cpx) * vy)) / cross;
        outY = (uy * k) + Apy;
        outX = (ux * k) + Apx;
    } else {
        hit = false;
        outY = (((Bpy * 0.25f) + (Apy * 0.25f)) + (Cpy * 0.25f)) + (Dpy * 0.25f);
        outX = (((Apx * 0.25f) + (Bpx * 0.25f)) + (Cpx * 0.25f)) + (Dpx * 0.25f);
    }
    *outputX = outX;
    *outputY = outY;
    if (hit) {
        float px = *outputX;
        float d = crt_sqrt((B.y - outY) * (B.y - outY) + (B.x - px) * (B.x - px));
        float m = L2 > L1 ? L2 : L1;
        m = m < maxLength ? m : maxLength;
        if (d > m) {
            float s = m / d;
            *outputX = ((px - B.x) * s) + B.x;
            *outputY = ((*outputY - B.y) * s) + B.y;
        }
    } else if (L1 > L2) {
        *outputX = t27 + B.x;
        *outputY = t31 + B.y;
    } else {
        *outputX = C.x + t51;
        *outputY = t28 + C.y;
    }
}
