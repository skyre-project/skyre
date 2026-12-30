// name: BuildRotationMatrixFromAngles  // src: GUESS (confidence: high) (makes the matrix of a rotation from the angles, a simple one if only the heading is there)
// sub_141210500: builds a 2-branch float record (quaternion/basis pair) from a1 into a2.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141210500_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141210500_result {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_141210500_result) == 0x24, "Struct_141210500_result layout");
}

namespace {
// Struct_141210500_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141210500_dst {
    float unk00;                        // 00
    float sinZ;                        // 04  src: GUESS (low)
    unsigned int unk08;                 // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned char unk14[0x8];           // 14
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141210500_dst) == 0x28, "Struct_141210500_dst layout");
}

struct M3;
extern "C" char DAT_141b5c730[];
extern "C" char DAT_1417eab80[];
extern "C" char DAT_14181aba0[];
extern "C" __m128 sincosf_a8050(float);  // 1415a8050
extern "C" float* NiMatrix3_times(const void* A, void* out, const void* B);  // 1401d6580
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* out, float ax2, float ax3, float ax4);  // 140edf900

namespace {
__forceinline float NegLane0(__m128 v) {
    return _mm_cvtss_f32(_mm_xor_ps(v, *(const __m128*)kMask_AllS_copy3));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141210500(float* src /* src: GUESS (medium) */, Struct_141210500_dst* dst /* src: GUESS (medium) */) {
    float x = src[0];  // src: GUESS (medium)
    float y = src[1];  // src: GUESS (medium)
    float z = src[2];  // src: GUESS (medium)
    if (y == 0.0f) {
        // y == 0: build the basis directly from the sin/cos of z
        __m128 s = sincosf_a8050(z);  // src: GUESS (low)
        float sinZ = _mm_cvtss_f32(s);  // src: GUESS (low)
        float cosZ = _mm_cvtss_f32(_mm_shuffle_ps(s, s, 1));  // src: GUESS (low)
        if (x == 0.0f) {
            dst->sinZ = sinZ;
            dst->unk0C = NegLane0(s);
            dst->unk00 = cosZ;
            dst->unk10 = cosZ;
            dst->unk08 = 0;
            (*(unsigned long long*)&dst->unk14) = 0;
            dst->unk1C = 0;
            dst->unk20 = 0x3F800000;  // 1.0f bit pattern
        } else {
            // x != 0: compose a second basis from x and multiply the two
            float basisA[9];  // src: GUESS (low)
            basisA[1] = sinZ;
            basisA[3] = NegLane0(s);
            basisA[0] = cosZ;
            basisA[4] = cosZ;
            _mm_storeu_ps(&basisA[5], *(const __m128*)kVec4_0_0_0_1);
            basisA[2] = 0.0f;
            __m128 t = sincosf_a8050(x);  // src: GUESS (low)
            float basisB[9];  // src: GUESS (low)
            _mm_storeu_ps(&basisB[0], *(const __m128*)kVec4_1_0_0_0);
            float sinX = _mm_cvtss_f32(t);  // src: GUESS (low)
            float cosX = _mm_cvtss_f32(_mm_shuffle_ps(t, t, 1));  // src: GUESS (low)
            basisB[5] = sinX;
            basisB[7] = NegLane0(t);
            basisB[4] = cosX;
            basisB[8] = cosX;
            basisB[6] = 0.0f;
            char product[48];  // src: GUESS (low)
            Struct_141210500_result* result = (Struct_141210500_result*)NiMatrix3_times(basisA, product, basisB);  // src: GUESS (low)
            _mm_storeu_ps((float*)dst, _mm_loadu_ps((float*)result));
            _mm_storeu_ps(&dst->unk10, _mm_loadu_ps((float*)result + 4));
            dst->unk20 = result->unk20;
        }
    } else {
        // general case: full Euler-angle matrix
        NiMatrix3_FromEulerAnglesZXY(dst, z, x, y);
    }
}
