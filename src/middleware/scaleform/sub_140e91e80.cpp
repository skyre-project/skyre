// name: GTessellator::optimizeDirection  // src: GUESS (confidence: medium) (counts the edges along x and y and swaps the axes when that gives fewer scan beams)
// sub_140e91e80: Scaleform tessellator orientation probe. Histograms the contour edges into 64 bins along x (+0x10) and
// y (+0x28) over the bounding box (+0x1b0..+0x1bc); if the x histogram sum is smaller than the y sum, rotates every
// vertex (x,y) -> (-y,x) and the bounds, and sets the "rotated" flag at +8.
#include "types/Struct_140e8db10.h"
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e91e80_v9_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e91e80_v9_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140e91e80_v16_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e91e80_v16_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e91e80_v17_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e91e80_v17_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e91e80_v41_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e91e80_v41_el {
    unsigned char unk00[0x8];  // 00
};
}

extern "C" void GArrayUnsafeBase_Reserve_8df70(unsigned long long* self, unsigned long long capacity, unsigned long long extraTail);  // 140e8df70

extern "C" void sub_140e91e80(Struct_140e8db10* a1) {
    float v3 = a1->unk1BC - a1->unk1B4;
    float v4 = a1->unk1B8 - a1->unk1B0;
    a1->unk08 = 0;
    if (!(v4 > 0.0f && v3 > 0.0f && a1->unk58 > 0x40)) return;

    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)&a1->unk28, 0x42, 0);
    a1->unk30 = 0x42;
    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)&a1->unk10, 0x42, 0);
    a1->unk18 = 0x42;
    memset(a1->unk28, 0, 4 * a1->unk30);
    memset(a1->unk10, 0, 4 * a1->unk18);

    unsigned v5 = 0, v6 = 0;
    float v7 = 64.0f / v4;
    float v8 = 64.0f / v3;
    if (a1->unk78) {
        unsigned long long v9 = 0;
        do {
            int* rec = (int*)&((Struct_140e91e80_v9_el*)(((char**)a1->unk90)[v9 >> 6]))[(v9 & 0x3F)];
            for (int i = rec[0] + 1; i <= rec[1]; ++i) {
                char** vp = (char**)a1->unk70;
                unsigned im1 = i - 1;
                unsigned long long v14 = im1 & 0x3FF;
                unsigned long long v15 = (unsigned)i & 0x3FF;
                char* v16 = vp[im1 >> 10];
                char* v17 = vp[(unsigned)i >> 10];

                float base = a1->unk1B0;
                unsigned a = (unsigned)(long long)((((Struct_140e91e80_v16_el*)v16)[v14].unk00 - base) * v7 + 0.5f);
                unsigned b = (unsigned)(long long)((((Struct_140e91e80_v17_el*)v17)[v15].unk00 - base) * v7 + 0.5f);
                unsigned lo = a, hi = a;
                if (a <= b) {
                    hi = b;
                    lo = a;
                } else {
                    hi = a;
                    lo = b;
                }
                for (; lo < hi; ++lo) ++((unsigned*)a1->unk10)[lo];

                float base2 = a1->unk1B4;
                unsigned c = (unsigned)(long long)((((Struct_140e91e80_v16_el*)v16)[v14].unk04 - base2) * v8 + 0.5f);
                unsigned d = (unsigned)(long long)((((Struct_140e91e80_v17_el*)v17)[v15].unk04 - base2) * v8 + 0.5f);
                unsigned lo2, hi2;
                if (c <= d) {
                    hi2 = d;
                    lo2 = c;
                } else {
                    hi2 = c;
                    lo2 = d;
                }
                for (; lo2 < hi2; ++lo2) ++((unsigned*)a1->unk28)[lo2];
            }
            v9 = ++v6;
        } while ((unsigned long long)v6 < a1->unk78);
    }

    unsigned* A = (unsigned int*)a1->unk10;
    unsigned* B = (unsigned int*)a1->unk28;
    unsigned sumA = 0, sumB = 0;
    for (int k = 0; k < 64; ++k) {
        sumA += A[k];
        sumB += B[k];
    }
    if (sumA < sumB) {
        if (a1->unk58) {
            unsigned long long v41 = 0;
            do {
                float* p = (float*)&((Struct_140e91e80_v41_el*)(((char**)a1->unk70)[v41 >> 10]))[(v41 & 0x3FF)];
                ++v5;
                float x = p[0];
                float y = p[1];
                p[0] = -y;
                p[1] = x;
                v41 = v5;
            } while ((unsigned long long)v5 < a1->unk58);
        }
        float nb4 = -a1->unk1B4;
        float nbc = -a1->unk1BC;
        float b0 = a1->unk1B0;
        float b8 = a1->unk1B8;
        a1->unk1B0 = nbc;
        a1->unk1B8 = nb4;
        a1->unk1B4 = b0;
        a1->unk1BC = b8;
        a1->unk08 = 1;
    }
}
