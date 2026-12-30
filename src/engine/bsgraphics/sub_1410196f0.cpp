// name: BSGraphics_GenerateTangentSpace  // src: GUESS (confidence: medium) (accumulates UV-derived tangents per triangle, then Gram-Schmidt against normals and cross-products b)
// sub_1410196f0: per-vertex tangent / binormal generation from triangle positions + UVs.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <math.h>
// triangleCount triangles (u16 index triples at indices), vertexCount vertices; P positions (float3), UV uvs (float2),
// N normals (float3); out B = binormals, T = tangents (float3 each).
#include <string.h>
#include "global_names.h"  // global names
#include "types/NiPoint3.h"
#include "array_element.h"

namespace {
// Struct_1410196f0_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410196f0_t {
    unsigned char _pad_0[0x4];
    int y;                          // 04  src: GUESS (low) (field of NiPoint3)
    int z;                          // 08  src: GUESS (low) (field of NiPoint3)
};
static_assert(sizeof(Struct_1410196f0_t) == 0xC, "Struct_1410196f0_t layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

namespace {
inline void normalize(float* v /* src: GUESS (high) */) {
    float x = v[0], y = v[1], z = v[2];  // src: GUESS (medium) (vector components)
    float len = sqrtf((x * x + y * y) + z * z);  // src: GUESS (medium) (vector length)
    float ox, oy, oz;  // src: GUESS (medium) (normalized components)
    if (len <= kFloat_1em6_copy2) {
        ox = oy = oz = 0.0f;
    } else {
        float inv = kFloat_1_copy10 / len;  // src: GUESS (medium) (reciprocal length)
        oz = z * inv;
        oy = y * inv;
        ox = x * inv;
    }
    v[0] = ox;
    v[1] = oy;
    v[2] = oz;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410196f0(unsigned triangleCount /* src: GUESS (high) */,
                              const unsigned short* indices /* src: GUESS (high) */,
                              unsigned vertexCount /* src: GUESS (high) */,
                              const float* P /* src: GUESS (high) */,
                              const float* UV /* src: GUESS (high) */,
                              const float* N /* src: GUESS (high) */,
                              float* B /* src: GUESS (high) */,
                              float* T /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) (scratch heap for accumulators)
    float* acc = (float*)heap->Allocate((unsigned)(vertexCount * 12u), 8);  // src: GUESS (medium) (per-vertex tangent accumulator)
    memset(acc, 0, (unsigned)(vertexCount * 12u));

    for (unsigned i = 0; i < triangleCount; ++i) {
        unsigned short firstVertex = indices[3 * i], i1 = indices[3 * i + 1];  // src: GUESS (medium) (triangle vertex indices)
        if (firstVertex == i1) continue;  // skip degenerate triangle
        unsigned short thirdVertex = indices[3 * i + 2];  // src: GUESS (medium) (triangle vertex index)
        if (i1 == thirdVertex || firstVertex == thirdVertex) continue;  // skip degenerate triangle
        float secondU = UV[2 * i1];  // src: GUESS (low) (UV delta)
        float deltaVSecond = UV[2 * i1 + 1] - UV[2 * firstVertex + 1];  // src: GUESS (low) (UV delta)
        float deltaVThird = UV[2 * thirdVertex + 1] - UV[2 * firstVertex + 1];  // src: GUESS (low) (UV delta)
        float r = kFloat_1_copy10 / ((secondU - UV[2 * firstVertex]) * deltaVThird - (UV[2 * thirdVertex] - UV[2 * firstVertex]) * deltaVSecond);  // src: GUESS (medium) (inverse UV determinant)
        const float* firstPosition = P + 3 * firstVertex;  // src: GUESS (medium) (triangle corner position)
        const float* secondPosition = P + 3 * i1;  // src: GUESS (medium) (triangle corner position)
        const float* thirdPosition = P + 3 * thirdVertex;  // src: GUESS (medium) (triangle corner position)
        float tx = (((secondPosition[0] - firstPosition[0]) * deltaVThird) - ((thirdPosition[0] - firstPosition[0]) * deltaVSecond)) * r;  // src: GUESS (medium) (triangle tangent x)
        float ty = (((secondPosition[1] - firstPosition[1]) * deltaVThird) - ((thirdPosition[1] - firstPosition[1]) * deltaVSecond)) * r;  // src: GUESS (medium) (triangle tangent y)
        float tz = ((secondPosition[2] - firstPosition[2]) * deltaVThird) - ((thirdPosition[2] - firstPosition[2]) * deltaVSecond);  // src: GUESS (medium) (triangle tangent z)
        tz = tz * r;
        float* firstAccum = acc + 3 * firstVertex;  // src: GUESS (medium) (accumulator for corner 0)
        float* secondAccum = acc + 3 * i1;  // src: GUESS (medium) (accumulator for corner 1)
        float* thirdAccum = acc + 3 * thirdVertex;  // src: GUESS (medium) (accumulator for corner 2)
        firstAccum[0] = tx + firstAccum[0];
        firstAccum[1] = ty + firstAccum[1];
        firstAccum[2] = tz + firstAccum[2];
        secondAccum[0] = tx + secondAccum[0];
        secondAccum[1] = ty + secondAccum[1];
        secondAccum[2] = tz + secondAccum[2];
        thirdAccum[0] = tx + thirdAccum[0];
        thirdAccum[1] = ty + thirdAccum[1];
        thirdAccum[2] = tz + thirdAccum[2];
    }

    if (vertexCount) {
        unsigned short k = 0;  // src: GUESS (medium) (vertex loop index)
        do {
            const Struct_1410196f0_t* n = ARRAY_ELEMENT(Struct_1410196f0_t, N, k);  // src: GUESS (medium) (vertex normal)
            const float* c = acc + 3 * k;  // src: GUESS (medium) (accumulated tangent)
            Struct_1410196f0_t* t = (Struct_1410196f0_t*)ARRAY_ELEMENT(NiPoint3, T, k);  // src: GUESS (medium) (output tangent)
            float* b = B + 3 * k;  // src: GUESS (medium) (output binormal)
            float nx = ((const float*)n)[0];  // src: GUESS (medium) (normal x)
            ((float*)t)[0] = nx;
            t->y = n->y;
            t->z = n->z;
            float d = -(((c[1] * *(const float*)&n->y) + (((const float*)n)[0] * c[0])) + (c[2] * *(const float*)&n->z));  // src: GUESS (low) (projection of tangent onto normal)
            float tx = nx * d;  // src: GUESS (medium) (Gram-Schmidt tangent x)
            float tz = d * *(float*)&t->z;  // src: GUESS (medium) (Gram-Schmidt tangent z)
            float ty = d * *(float*)&t->y;  // src: GUESS (medium) (Gram-Schmidt tangent y)
            *(float*)&t->z = tz;
            ((float*)t)[0] = tx;
            *(float*)&t->y = ty;
            tx = tx + c[0];
            ((float*)t)[0] = tx;
            ty = c[1] + *(float*)&t->y;
            *(float*)&t->y = ty;
            tz = c[2] + *(float*)&t->z;
            *(float*)&t->z = tz;
            float ny = *(const float*)&n->y, nz = *(const float*)&n->z;  // src: GUESS (medium) (normal y and z)
            float m = ty * nz;  // src: GUESS (low) (cross product term)
            float crossY = (nz * tx) - (tz * ((const float*)n)[0]);  // src: GUESS (low) (cross product component)
            float crossZ = (ty * ((const float*)n)[0]) - (ny * tx);  // src: GUESS (low) (cross product component)
            b[0] = (tz * ny) - m;
            b[1] = crossY;
            b[2] = crossZ;
            normalize((float*)t);
            normalize(b);
            ++k;
        } while (k < vertexCount);
    }
    heap->Deallocate((unsigned long long)acc);
}
