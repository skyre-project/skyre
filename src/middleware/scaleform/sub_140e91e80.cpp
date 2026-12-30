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
    unsigned char path[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e91e80_v16_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e91e80_v16_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e91e80_v17_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e91e80_v17_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e91e80_v41_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e91e80_v41_el {
    unsigned char vertex[0x8];  // 00  src: GUESS (medium)
};
}

extern "C" void GArrayUnsafeBase_Reserve_8df70(unsigned long long* self, unsigned long long capacity, unsigned long long extraTail);  // 140e8df70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e91e80(Struct_140e8db10* tessellator /* src: GUESS (medium) */) {
    float spanX = tessellator->maxY - tessellator->minY;
    float spanY = tessellator->maxX - tessellator->minX;
    tessellator->isRotated = 0;
    if (!(spanY > 0.0f && spanX > 0.0f && tessellator->vertexCount > 0x40)) return;

    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)&tessellator->crossingsAlongY, 0x42, 0);
    tessellator->unk30 = 0x42;
    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)&tessellator->crossingsAlongX, 0x42, 0);
    tessellator->unk18 = 0x42;
    memset(tessellator->crossingsAlongY, 0, 4 * tessellator->unk30);
    memset(tessellator->crossingsAlongX, 0, 4 * tessellator->unk18);

    unsigned flipCount = 0, recIdx = 0;
    float scaleX = 64.0f / spanY;
    float scaleY = 64.0f / spanX;
    if (tessellator->pathCount) {
        unsigned long long recPos = 0;
        do {
            int* rec = (int*)&((Struct_140e91e80_v9_el*)(((char**)tessellator->unk90)[recPos >> 6]))[(recPos & 0x3F)];
            for (int i = rec[0] + 1; i <= rec[1]; ++i) {
                char** vp = (char**)tessellator->vertexPages;
                unsigned im1 = i - 1;
                unsigned long long prevSlot = im1 & 0x3FF;
                unsigned long long curSlot = (unsigned)i & 0x3FF;
                char* prevPage = vp[im1 >> 10];
                char* curPage = vp[(unsigned)i >> 10];

                float base = tessellator->minX;
                unsigned a = (unsigned)(long long)((((Struct_140e91e80_v16_el*)prevPage)[prevSlot].x - base) * scaleX + 0.5f);
                unsigned b = (unsigned)(long long)((((Struct_140e91e80_v17_el*)curPage)[curSlot].x - base) * scaleX + 0.5f);
                unsigned lo = a, hi = a;
                if (a <= b) {
                    hi = b;
                    lo = a;
                } else {
                    hi = a;
                    lo = b;
                }
                for (; lo < hi; ++lo) ++((unsigned*)tessellator->crossingsAlongX)[lo];

                float base2 = tessellator->minY;
                unsigned c = (unsigned)(long long)((((Struct_140e91e80_v16_el*)prevPage)[prevSlot].y - base2) * scaleY + 0.5f);
                unsigned d = (unsigned)(long long)((((Struct_140e91e80_v17_el*)curPage)[curSlot].y - base2) * scaleY + 0.5f);
                unsigned lo2, hi2;
                if (c <= d) {
                    hi2 = d;
                    lo2 = c;
                } else {
                    hi2 = c;
                    lo2 = d;
                }
                for (; lo2 < hi2; ++lo2) ++((unsigned*)tessellator->crossingsAlongY)[lo2];
            }
            recPos = ++recIdx;
        } while ((unsigned long long)recIdx < tessellator->pathCount);
    }

    unsigned* A = (unsigned int*)tessellator->crossingsAlongX;
    unsigned* B = (unsigned int*)tessellator->crossingsAlongY;
    unsigned sumA = 0, sumB = 0;
    for (int k = 0; k < 64; ++k) {
        sumA += A[k];
        sumB += B[k];
    }
    if (sumA < sumB) {
        if (tessellator->vertexCount) {
            unsigned long long flipPos = 0;
            do {
                float* p = (float*)&((Struct_140e91e80_v41_el*)(((char**)tessellator->vertexPages)[flipPos >> 10]))[(flipPos & 0x3FF)];
                ++flipCount;
                float x = p[0];
                float y = p[1];
                p[0] = -y;
                p[1] = x;
                flipPos = flipCount;
            } while ((unsigned long long)flipCount < tessellator->vertexCount);
        }
        float nb4 = -tessellator->minY;
        float nbc = -tessellator->maxY;
        float b0 = tessellator->minX;
        float b8 = tessellator->maxX;
        tessellator->minX = nbc;
        tessellator->maxX = nb4;
        tessellator->minY = b0;
        tessellator->maxY = b8;
        tessellator->isRotated = 1;
    }
}
