// name: hkNiTriStripsShape::setTransformAndUpdateAabb  // src: GUESS (confidence: medium) (keeps the transform and works out the box of the scaled vertices)
// Reconstructed sub_141084250: hkNiTriStripsShape cached AABB update
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141084250_a0: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_141084250_a0 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned char unk70[0x10];          // 70
    unsigned char unk80[0x10];          // 80
    unsigned char unk90[0x20];          // 90
    unsigned long long unkB0;           // B0
    unsigned char _pad_B8[0x4];
    unsigned int unkBC;  // BC
};
}

namespace {
// Struct_141084250_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141084250_data {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141084250_data) == 0x30, "Struct_141084250_data layout");
}

extern "C" void hkVector4_setTransformedPos_a71c0(__m128* dst, __m128* mat, __m128* vec);  // 140aa71c0

extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_141a04870;
extern "C" __m128 DAT_141a04880;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141084250(char* shapeState /* src: GUESS (low) */, __m128* mat /* src: GUESS (medium) */) {
    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk30[0] = mat[0];
    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk40[0] = mat[1];
    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk50[0] = mat[2];
    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk60[0] = mat[3];
    uint32_t count = *(uint32_t*)&((Struct_141084250_a0*)shapeState)->unkBC;
    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk70[0] = kVec4_3p40282e38_3p40282e38_3p40282e38_0;
    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk80[0] = kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0;
    if (count != 0) {
        uint64_t offset = 0;
        uint64_t rem = count;
        float scale = kFloat_0p0142875;
        do {
            uint64_t base = *(uint64_t*)&((Struct_141084250_a0*)shapeState)->unkB0;
            Struct_141084250_data* data = (Struct_141084250_data*)*reinterpret_cast<char**>(base + offset);
            uint16_t numVerts = *(uint16_t*)&data->unk10;
            float* verts = *(float**)&data->unk28;
            if (numVerts != 0) {
                float* p = verts + 2;
                uint64_t vrem = numVerts;
                do {
                    __m128 localPt;
                    __m128 worldPt;
                    reinterpret_cast<float*>(&localPt)[0] = p[-2] * scale;
                    reinterpret_cast<float*>(&localPt)[1] = p[-1] * scale;
                    float z = p[0];
                    reinterpret_cast<uint32_t*>(&localPt)[3] = 0;
                    __m128 tmp = _mm_shuffle_ps(localPt, localPt, 0xD2);
                    tmp = _mm_move_ss(tmp, _mm_set_ss(z * scale));
                    localPt = _mm_mul_ps(_mm_shuffle_ps(tmp, tmp, 0xC9), *(__m128*)&((Struct_141084250_a0*)shapeState)->unk90[0]);
                    hkVector4_setTransformedPos_a71c0(&worldPt, mat, &localPt);
                    p += 3;
                    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk70[0] = _mm_min_ps(*(__m128*)&((Struct_141084250_a0*)shapeState)->unk70[0], worldPt);
                    *(__m128*)&((Struct_141084250_a0*)shapeState)->unk80[0] = _mm_max_ps(*(__m128*)&((Struct_141084250_a0*)shapeState)->unk80[0], worldPt);
                    --vrem;
                } while (vrem != 0);
            }
            offset += 0x10;
            --rem;
        } while (rem != 0);
    }
}
