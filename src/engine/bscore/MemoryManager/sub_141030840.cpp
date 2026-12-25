// name: DirectX::PackedVector::XMLoadFloat3PK  // src: FO4_PDB (?XMLoadFloat3PK@PackedVector@DirectX@@YA?AT__m128@@PEBUXMFLOAT3PK@12@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 5.3)
// Unpacks three packed 11/11/10-bit float fields from *packed into xmm lanes 0..2 (lane 3 masked to 0).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b54ae0[];

extern "C" __m128 sub_141030840(unsigned int* packed /* src: GUESS (medium) */) {
    union {
        __m128 v;
        unsigned int u[4];
    } lanes;  // src: GUESS (medium)
    unsigned int bits = *packed;  // src: GUESS (medium)
    unsigned int exp0 = (bits >> 6) & 0x1F;  // src: GUESS (medium)
    unsigned int mant0 = bits & 0x3F;  // src: GUESS (medium)
    if (exp0 == 0x1F) {
        lanes.u[0] = (mant0 | 0x3FC0) << 0x11;
    } else {
        if (!exp0) {
            if (mant0) {
                exp0 = 1;
                do {
                    --exp0;
                    mant0 = (mant0 * 2) & 0xFF;
                } while ((mant0 & 0x40) == 0);
                mant0 &= 0x3F;
            } else {
                exp0 = 0xFFFFFF90;
            }
        }
        lanes.u[0] = (mant0 << 0x11) | ((exp0 + 0x70) << 0x17);
    }
    unsigned int mant1 = (bits >> 0xB) & 0x3F;  // src: GUESS (medium)
    unsigned int exp1 = (bits >> 0x11) & 0x1F;  // src: GUESS (medium)
    if (exp1 == 0x1F) {
        lanes.u[1] = (((bits & 0x1F800) | 0x1FE0000) >> 0xB) << 0x11;
    } else {
        if ((bits & 0x3E0000) == 0) {
            if (mant1) {
                exp1 = 1;
                do {
                    --exp1;
                    mant1 = (mant1 * 2) & 0xFF;
                } while ((mant1 & 0x40) == 0);
                mant1 &= 0x3F;
            } else {
                exp1 = 0xFFFFFF90;
            }
        }
        lanes.u[1] = (mant1 << 0x11) | ((exp1 + 0x70) << 0x17);
    }
    unsigned int mant2 = (bits >> 0x16) & 0x1F;  // src: GUESS (medium)
    unsigned int exp2 = bits >> 0x1B;  // src: GUESS (medium)
    if (exp2 == 0x1F) {
        lanes.u[2] = (mant2 | 0x3FC0) << 0x11;
    } else {
        if (bits < 0x8000000) {
            if (mant2) {
                exp2 = 1;
                do {
                    --exp2;
                    mant2 = (mant2 * 2) & 0xFF;
                } while ((mant2 & 0x20) == 0);
                mant2 &= 0x1F;
            } else {
                exp2 = 0xFFFFFF90;
            }
        }
        lanes.u[2] = (mant2 << 0x12) | ((exp2 + 0x70) << 0x17);
    }
    return _mm_and_ps(lanes.v, *(__m128*)kMask_FFF0_copy4);
}
