// name: hkNiTriStripsShape::setTransformAndUpdateAabb  // src: GUESS (confidence: medium) (keeps the transform and works out the box of the scaled vertices)
// Reconstructed sub_141084250: hkNiTriStripsShape cached AABB update
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141084250_a0: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_141084250_a0 {
    unsigned char _pad_0[0x30];
    unsigned char rotationRowX[0x10];          // 30  src: GUESS (medium)
    unsigned char rotationRowY[0x10];          // 40  src: GUESS (medium)
    unsigned char rotationRowZ[0x10];          // 50  src: GUESS (medium)
    unsigned char translation[0x10];          // 60  src: GUESS (medium)
    unsigned char boundsMin[0x10];          // 70  src: GUESS (medium)
    unsigned char boundsMax[0x10];          // 80  src: GUESS (medium)
    unsigned char scale[0x20];          // 90  src: GUESS (medium)
    unsigned long long parts;           // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x4];
    unsigned int partCount;  // BC  src: GUESS (medium)
};
}

namespace {
// Struct_141084250_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141084250_data {
    unsigned char _pad_0[0x10];
    unsigned char vertexCount[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertices[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141084250_data) == 0x30, "Struct_141084250_data layout");
}

extern "C" void hkVector4_setTransformedPos_a71c0(__m128* dst, __m128* mat, __m128* vec);  // 140aa71c0

extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_141a04870;
extern "C" __m128 DAT_141a04880;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141084250(char* shapeState /* src: GUESS (low) */, __m128* mat /* src: GUESS (medium) */) {
    *(__m128*)&((Struct_141084250_a0*)shapeState)->rotationRowX[0] = mat[0];
    *(__m128*)&((Struct_141084250_a0*)shapeState)->rotationRowY[0] = mat[1];
    *(__m128*)&((Struct_141084250_a0*)shapeState)->rotationRowZ[0] = mat[2];
    *(__m128*)&((Struct_141084250_a0*)shapeState)->translation[0] = mat[3];
    uint32_t count = *(uint32_t*)&((Struct_141084250_a0*)shapeState)->partCount;
    *(__m128*)&((Struct_141084250_a0*)shapeState)->boundsMin[0] = kVec4_3p40282e38_3p40282e38_3p40282e38_0;
    *(__m128*)&((Struct_141084250_a0*)shapeState)->boundsMax[0] = kVec4_Neg3p40282e38_Neg3p40282e38_Neg3p40282e38_0;
    if (count != 0) {
        uint64_t offset = 0;
        uint64_t rem = count;
        float scale = kFloat_0p0142875;
        do {
            uint64_t base = *(uint64_t*)&((Struct_141084250_a0*)shapeState)->parts;
            Struct_141084250_data* data = (Struct_141084250_data*)*reinterpret_cast<char**>(base + offset);
            uint16_t numVerts = *(uint16_t*)&data->vertexCount;
            float* verts = *(float**)&data->vertices;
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
                    localPt = _mm_mul_ps(_mm_shuffle_ps(tmp, tmp, 0xC9), *(__m128*)&((Struct_141084250_a0*)shapeState)->scale[0]);
                    hkVector4_setTransformedPos_a71c0(&worldPt, mat, &localPt);
                    p += 3;
                    *(__m128*)&((Struct_141084250_a0*)shapeState)->boundsMin[0] = _mm_min_ps(*(__m128*)&((Struct_141084250_a0*)shapeState)->boundsMin[0], worldPt);
                    *(__m128*)&((Struct_141084250_a0*)shapeState)->boundsMax[0] = _mm_max_ps(*(__m128*)&((Struct_141084250_a0*)shapeState)->boundsMax[0], worldPt);
                    --vrem;
                } while (vrem != 0);
            }
            offset += 0x10;
            --rem;
        } while (rem != 0);
    }
}
