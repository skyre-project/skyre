// name: GTessellator::optimizeDirection  // src: GUESS (confidence: medium) (counts the edges along x and y and swaps the axes when that gives fewer scan beams)
// sub_140e91e80: Scaleform tessellator orientation probe. Histograms the contour edges into 64 bins along x (+0x10) and
// y (+0x28) over the bounding box (+0x1b0..+0x1bc); if the x histogram sum is smaller than the y sum, rotates every
// vertex (x,y) -> (-y,x) and the bounds, and sets the "rotated" flag at +8.
#include "types/GTessellator.h"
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
extern "C" void sub_140e91e80(GTessellator* tessellator /* src: GUESS (medium) */) {
    float spanX = tessellator->MaxY - tessellator->MinY;
    float spanY = tessellator->MaxX - tessellator->MinX;
    tessellator->SwapCoordinates = 0;
    if (!(spanY > 0.0f && spanX > 0.0f && tessellator->Vertices > 0x40)) return;

    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)&tessellator->HistVer, 0x42, 0);
    tessellator->HistVer_Size = 0x42;
    GArrayUnsafeBase_Reserve_8df70((unsigned long long*)&tessellator->HistHor, 0x42, 0);
    tessellator->HistHor_Size = 0x42;
    memset(tessellator->HistVer, 0, 4 * tessellator->HistVer_Size);
    memset(tessellator->HistHor, 0, 4 * tessellator->HistHor_Size);

    unsigned flipCount = 0, recIdx = 0;
    float scaleX = 64.0f / spanY;
    float scaleY = 64.0f / spanX;
    if (tessellator->Paths) {
        unsigned long long recPos = 0;
        do {
            int* rec = (int*)&((Struct_140e91e80_v9_el*)(((char**)tessellator->Paths_Pages)[recPos >> 6]))[(recPos & 0x3F)];
            for (int i = rec[0] + 1; i <= rec[1]; ++i) {
                char** vp = (char**)tessellator->Vertices_Pages;
                unsigned im1 = i - 1;
                unsigned long long prevSlot = im1 & 0x3FF;
                unsigned long long curSlot = (unsigned)i & 0x3FF;
                char* prevPage = vp[im1 >> 10];
                char* curPage = vp[(unsigned)i >> 10];

                float base = tessellator->MinX;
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
                for (; lo < hi; ++lo) ++((unsigned*)tessellator->HistHor)[lo];

                float base2 = tessellator->MinY;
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
                for (; lo2 < hi2; ++lo2) ++((unsigned*)tessellator->HistVer)[lo2];
            }
            recPos = ++recIdx;
        } while ((unsigned long long)recIdx < tessellator->Paths);
    }

    unsigned* A = (unsigned int*)tessellator->HistHor;
    unsigned* B = (unsigned int*)tessellator->HistVer;
    unsigned sumA = 0, sumB = 0;
    for (int k = 0; k < 64; ++k) {
        sumA += A[k];
        sumB += B[k];
    }
    if (sumA < sumB) {
        if (tessellator->Vertices) {
            unsigned long long flipPos = 0;
            do {
                float* p = (float*)&((Struct_140e91e80_v41_el*)(((char**)tessellator->Vertices_Pages)[flipPos >> 10]))[(flipPos & 0x3FF)];
                ++flipCount;
                float x = p[0];
                float y = p[1];
                p[0] = -y;
                p[1] = x;
                flipPos = flipCount;
            } while ((unsigned long long)flipCount < tessellator->Vertices);
        }
        float nb4 = -tessellator->MinY;
        float nbc = -tessellator->MaxY;
        float b0 = tessellator->MinX;
        float b8 = tessellator->MaxX;
        tessellator->MinX = nbc;
        tessellator->MaxX = nb4;
        tessellator->MinY = b0;
        tessellator->MaxY = b8;
        tessellator->SwapCoordinates = 1;
    }
}
