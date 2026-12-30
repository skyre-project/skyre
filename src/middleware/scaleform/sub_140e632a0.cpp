// name: GCompoundShape::PerceiveCoherence  // src: GUESS (confidence: medium) (gives end points that are nearer than a tolerance the same coordinates)
// sub_140e632a0 -- Scaleform path emitter: snap near-duplicate points. For every path record (a1+0x40, 0x20-byte
// chunked records; +8 = point count, +0xc = first point index) with more than 2 points, walks the points stored in
// the chunked (x,y) array at a1+0x20 and replaces a point by its predecessor when the Manhattan distance is below
// tol; the final point also snaps its predecessor to itself when closer than tol.
#include "types/GCompoundShape.h"
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_ptAt_idx_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ptAt_idx_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e632a0_i_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e632a0_i_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e632a0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e632a0_rec {
    unsigned char _pad_0[0x8];
    unsigned int vertexCount;                 // 08  src: GUESS (medium)
    unsigned int startIndex;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e632a0_rec) == 0x10, "Struct_140e632a0_rec layout");
}

namespace {
inline float* ptAt(char* a1, unsigned int idx) {
    return (float*)&((Struct_ptAt_idx_el*)(((char**)(*(char**)(a1 + 0x20)))[(unsigned long long)(idx >> 8)]))[(unsigned char)idx];
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e632a0(GCompoundShape* shape /* src: GUESS (medium) */, float tol) {
    for (unsigned int i = 0; i < shape->Paths; ++i) {
        Struct_140e632a0_rec* rec = (Struct_140e632a0_rec*)&((Struct_140e632a0_i_el*)(((char**)shape->Paths_Pages)[(unsigned long long)(i >> 6)]))[(i & 0x3f)];
        unsigned int n = rec->vertexCount;
        if (n > 2) {
            unsigned int start = rec->startIndex;
            unsigned int last = n - 1;
            float* firstPoint = ptAt((char*)shape, start);
            float cx = firstPoint[0];
            float cy = firstPoint[1];
            if (last > 1) {
                for (unsigned int k = 1; k < last; ++k) {
                    float* p = ptAt((char*)shape, start + k);
                    float px = p[0];
                    float py = p[1];
                    float sum = (float)fabs(px - cx) + (float)fabs((double)(py - cy));
                    if (!(sum >= tol)) {
                        p[0] = cx;
                        p[1] = cy;
                    } else {
                        cx = px;
                        cy = py;
                    }
                }
            }
            float* pl = ptAt((char*)shape, start + last);
            float lx = pl[0];
            float ly = pl[1];
            float* pp = ptAt((char*)shape, start + last - 1);
            float sum = (float)fabs(pp[0] - lx) + (float)fabs(pp[1] - ly);
            if (tol > sum) {
                pp[0] = lx;
                pp[1] = ly;
            }
        }
    }
}
