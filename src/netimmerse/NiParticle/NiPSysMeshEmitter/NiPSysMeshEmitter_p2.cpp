// NiPSysMeshEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysMeshEmitter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysMeshEmitter.cpp.
#include "types/BSTriShape.h"
#include "types/NiPSysMeshEmitter.h"
#include <emmintrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "ni_math.h"
#include "global_names.h"  // global names
extern "C" float HalfToFloat(unsigned short h);  // 140909100
extern "C" __declspec(dllimport) int __cdecl rand(void);
extern "C" unsigned* DAT_14331d980;
namespace {
__forceinline float AsFloat(unsigned b) {
    float f;
    memcpy(&f, &b, 4);
    return f;
}
__forceinline unsigned AsBits(float f) {
    unsigned b;
    memcpy(&b, &f, 4);
    return b;
}
__forceinline float H(const char* base, unsigned long long idx) {
    return HalfToFloat(((const unsigned short*)base)[idx]);
}
}

namespace {
// The copy of a mesh that a particle emitter reads: vertices and normals as half floats, then the triangles.
struct PackedMesh {
    const char* data;
    const unsigned short* indices;
    unsigned numVertices;

    __forceinline PackedMesh(const char* block, unsigned vertexCount) : data(block + 4), numVertices(vertexCount) {
        indices = (const unsigned short*)data + (unsigned)(6 * vertexCount);
    }
    __forceinline ni_math::Point3 Vector(unsigned long long index) const { return {H(data, index), H(data, index + 1), H(data, index + 2)}; }
    __forceinline ni_math::Point3 Position(unsigned short vertex) const { return Vector(3ULL * vertex); }
    __forceinline ni_math::Point3 Normal(unsigned short vertex) const { return Vector((unsigned)(3 * numVertices) + 3ULL * vertex); }
};

__forceinline void Store(float* out, const ni_math::Point3& p) {
    out[0] = p.x;
    out[1] = p.y;
    out[2] = p.z;
}

// 1 / sqrt(x) with the root looked up in the engine's table by exponent and the first bits of the mantissa; 0 for 0.
__forceinline float TableInverseSqrt(float x) {
    const unsigned bits = AsBits(x);
    if (bits == 0)
        return 0.0f;
    const unsigned mantissa = bits & 0x7FFFFF;
    const unsigned exponent = (unsigned short)(bits >> 23);
    const bool isExponentOdd = exponent & 1;  // stored with a bias of 127
    const unsigned entry = (isExponentOdd ? mantissa : mantissa | 0x800000) >> 16;
    const unsigned halfExponent = (((exponent << 22) - 0x1FC00000u) & 0xFF800000u) + 0x3F800000u;
    return 1.0f / AsFloat(NiPoint3_ms_pSqrtTable[entry] | halfExponent);
}

// sqrt(x) from a guess at 1 / sqrt(x) and one step of Newton's method
__forceinline float FastSqrt(float x) {
    const float guess = AsFloat(0x5F3759DFu - (unsigned)((int)AsBits(x) >> 1));
    return (1.5f - x * 0.5f * guess * guess) * guess * x;
}

__forceinline float RandomUnit() { return (float)rand() * (1.0f / 32767.0f); }
}

// sub_140fb3920  name: NiPSysMeshEmitter::EmitFromFace  // src: FO4_PDB (?EmitFromFace@NiPSysMeshEmitter@@IEAA_NPEAVBSTriShape@@AEBV?$BSTArray@MVBSTArrayHeapAllocator@@@@AEAVNiPoint3@@2@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 5.3)
// Picks a place on the surface of a mesh where a particle starts: the middle of a random triangle, or a random point of it. Particles that
// leave along the normal get the triangle's normal as their direction, as long as the direction that came in.
// locals: src: GUESS (confidence: high) (named from their use)
char NiPSysMeshEmitter::SampleMeshTriangle(BSTriShape* triShape, float* positionOut /* src: GUESS (medium) */, float* normalOut /* src: GUESS (medium) */) {
    SKD_FN(140fb3920);
    using namespace ni_math;
    enum { kAlongNormals = 0 };  // src: GUESS (high) (initVelocityType)
    enum { kFromTriangleSurface = 3 };  // src: GUESS (high) (emissionType)
    if (!triShape) return false;
    const PackedMesh mesh(*(const char**)&triShape->particleDataBlock, triShape->vertexCount);
    if (!mesh.data) return false;

    const unsigned short* const corners = mesh.indices + 3 * ((unsigned)rand() % triShape->triangleCount);
    const Point3 a = mesh.Position(corners[0]), b = mesh.Position(corners[1]), c = mesh.Position(corners[2]);
    const float kThird = 1.0f / 3.0f;
    Store(positionOut, (a + b + c) * kThird);

    if (this->initVelocityType == kAlongNormals) {
        const Point3 sum = mesh.Normal(corners[0]) + mesh.Normal(corners[1]) + mesh.Normal(corners[2]);
        const float inverseLength = TableInverseSqrt(Dot(sum, sum) * (1.0f / 9.0f));
        const float speed = Length({normalOut[0], normalOut[1], normalOut[2]});
        Store(normalOut, sum * kThird * inverseLength * speed);
    }
    if (this->emissionType == kFromTriangleSurface) {
        const Point3 toB = b - a;
        const Point3 fromBToC = (c - a) - toB;
        const float spread = FastSqrt(RandomUnit());
        const float share = RandomUnit() * spread;
        Store(positionOut, fromBToC * share + a + toB);
    }
    this->PlaceParticleEmission(triShape, positionOut, normalOut);
    return true;
}
