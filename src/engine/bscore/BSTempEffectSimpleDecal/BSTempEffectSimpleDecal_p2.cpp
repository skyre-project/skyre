// BSTempEffectSimpleDecal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectSimpleDecal.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectSimpleDecal.cpp.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ScrapHeap.h"
#include "types/NiAVObject.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSTempEffectSimpleDecal.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404b10e0_x100_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404b10e0_x100_el {
    unsigned char position[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1404b10e0_x120_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404b10e0_x120_el {
    unsigned char texCoord[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1404b10e0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b10e0_target {
    unsigned char _pad_0[0x8C];
    float worldRotationRow;  // 8C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b10e0_target) == 0x90, "Struct_1404b10e0_target layout");
}

namespace {
struct Struct_1404b10e0_rtti;
}

namespace {
// Struct_1404b10e0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b10e0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1404b10e0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b10e0_rtti) == 0x10, "Struct_1404b10e0_rtti layout");
}

namespace {
// Struct_1404b10e0_vBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b10e0_vBase {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404b10e0_vBase) == 0x10, "Struct_1404b10e0_vBase layout");
}
typedef uint64_t u64;
struct MemoryManager;
struct ScrapHeap;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_14331c6a8[];
extern "C" float DAT_14331c458[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void NiMatrix3_TransformVertices(const float* m, const float* t, unsigned long long n, const float* src, float* dst);  // 140eded80
extern "C" char* NiPlane_ctor_f7470(char* a, char* b, float c);  // 140ef7470
extern "C" void BSGraphics_GenerateTangentSpace(int triangleCount, const void* indices, unsigned vertexCount, long long a4, long long UV, long long a6, u64* a7, u64* a8);  // 1410196f0
extern "C" void* BSTriShape_Create(int triangleCount, const void* indices, unsigned vertexCount, long long positions, long long firstTexCoords, long long secondTexCoords, long long normals, long long tangents, long long bitangents, long long colors, long long boneWeights, int* boneIndices, long long extra0, long long extra1, long long extra2);  // 141017bb0
namespace {
struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiMatrix3 {
    float m[9];
};

struct NiPoint3 {
    float x, y, z;
};

struct NiPlane {
    float d[4];
};
}
extern "C" float DAT_1420b2f14;
extern "C" unsigned int ClipPolygonToPlane(void* plane, unsigned int count, void* inA, void* inB, void* inC, void* outA, void* outB, void* outC);  // 1404b3820

// sub_1404b10e0  name: BSTempEffectSimpleDecal::ProcessGeometry  // src: LE_MAP (?ProcessGeometry@BSTempEffectSimpleDecal@@QAE_NPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 9.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404b10e0: projects decal bounds/geometry onto a target node, generates UVs/tangents, and builds the decal tri-shape
bool BSTempEffectSimpleDecal::ProcessGeometry(NiAVObject* target /* src: GUESS (medium) */) {
    SKD_FN(1404b10e0);
    TagScope tagScope(0x23);

    if (!target)
        goto fail;
    {
        Struct_1404b10e0_rtti* rtti = (Struct_1404b10e0_rtti*)target->GetRTTI();
        for (;;) {
            if (!rtti)
                goto fail;
            if ((char*)rtti == BSTriShape_ms_RTTI)
                break;
            rtti = rtti->next;
        }
    }
    if (*(uint8_t*)&this->preprocessed == 0) {
        NiPoint3 originPoint;
        originPoint.x = this->origin1.x;
        originPoint.y = this->origin1.y;
        originPoint.z = this->origin1.z;

        NiPoint3 outPt;
        *(uint64_t*)&outPt.x = 0;
        *(uint32_t*)&outPt.z = 0;

        uint8_t useLocal = *(uint8_t*)&this->modelSpace;
        __m128 row01;
        __m128 row12;
        float invZZ;
        if (useLocal) {
            row01 = _mm_loadu_ps((const float*)&target->local);
            row12 = _mm_loadu_ps(&target->local.rotate.entry[1][1]);
            invZZ = target->local.rotate.entry[2][2];
        } else {
            row01 = _mm_loadu_ps((const float*)&target->world);
            row12 = _mm_loadu_ps(&((Struct_1404b10e0_target*)target)->worldRotationRow);
            invZZ = target->world.rotate.entry[2][2];
        }

        alignas(16) float srcMat[9];
        _mm_storeu_ps(&srcMat[0], row01);
        _mm_storeu_ps(&srcMat[4], row12);
        srcMat[8] = invZZ;

        NiMatrix3 inv;
        inv.m[0] = srcMat[4] * srcMat[8] - srcMat[7] * srcMat[5];
        inv.m[1] = srcMat[2] * srcMat[7] - srcMat[1] * srcMat[8];
        inv.m[2] = srcMat[1] * srcMat[5] - srcMat[2] * srcMat[4];
        inv.m[3] = srcMat[6] * srcMat[5] - srcMat[3] * srcMat[8];
        inv.m[4] = srcMat[0] * srcMat[8] - srcMat[6] * srcMat[2];
        inv.m[5] = srcMat[3] * srcMat[2] - srcMat[0] * srcMat[5];
        inv.m[6] = srcMat[3] * srcMat[7] - srcMat[6] * srcMat[4];
        inv.m[7] = srcMat[6] * srcMat[1] - srcMat[0] * srcMat[7];
        inv.m[8] = srcMat[0] * srcMat[4] - srcMat[3] * srcMat[1];

        float det = srcMat[0] * inv.m[0] + srcMat[1] * inv.m[3] + srcMat[2] * inv.m[6];
        if (fabsf(det) > 0.000001f) {
            float invDet = 1.0f / det;
            float* p = &inv.m[1];
            for (s64 k = 3; k != 0; --k) {
                p[-1] = invDet * p[-1];
                p[0] = invDet * p[0];
                p[1] = invDet * p[1];
                p += 3;
            }
        } else {
            inv.m[0] = 0.0f;
            inv.m[3] = 0.0f;
            inv.m[6] = 0.0f;
            inv.m[1] = 0.0f;
            inv.m[4] = 0.0f;
            inv.m[7] = 0.0f;
            inv.m[2] = 0.0f;
            inv.m[5] = 0.0f;
            inv.m[8] = 0.0f;
        }

        NiPoint3 transformedSrc;
        if (!useLocal) {
            float invXX = inv.m[0], m01 = inv.m[1], m02 = inv.m[2];
            float invYX = inv.m[3], m11 = inv.m[4], m12 = inv.m[5];
            float invZX = inv.m[6], m21 = inv.m[7], m22_i = inv.m[8];

            float emitXX = this->emitterRotation.entry[0][0];
            float emitYX = this->emitterRotation.entry[1][0];
            float emitZX = this->emitterRotation.entry[2][0];
            float rotXX = invXX * emitXX + m01 * emitYX + m02 * emitZX;
            float rotYX = invYX * emitXX + m11 * emitYX + m12 * emitZX;
            float rotZX = invZX * emitXX + m21 * emitYX + m22_i * emitZX;

            float emitXY = this->emitterRotation.entry[0][1];
            float emitYY = this->emitterRotation.entry[1][1];
            float emitZY = this->emitterRotation.entry[2][1];
            float rotXY = invXX * emitXY + m01 * emitYY + m02 * emitZY;
            float rotYY = invYX * emitXY + m11 * emitYY + m12 * emitZY;
            float rotZY = invZX * emitXY + m21 * emitYY + m22_i * emitZY;

            float emitXZ = this->emitterRotation.entry[0][2];
            float emitYZ = this->emitterRotation.entry[1][2];
            float emitZZ = this->emitterRotation.entry[2][2];
            float rotXZ = invXX * emitXZ + m01 * emitYZ + m02 * emitZZ;
            float rotYZ = invYX * emitXZ + m11 * emitYZ + m12 * emitZZ;
            float rotZZ = invZX * emitXZ + m21 * emitYZ + m22_i * emitZZ;

            this->emitterRotation.entry[0][0] = rotXX;
            this->emitterRotation.entry[0][1] = rotXY;
            this->emitterRotation.entry[0][2] = rotXZ;
            this->emitterRotation.entry[1][0] = rotYX;
            this->emitterRotation.entry[1][1] = rotYY;
            this->emitterRotation.entry[1][2] = rotYZ;
            this->emitterRotation.entry[2][0] = rotZX;
            this->emitterRotation.entry[2][1] = rotZY;
            this->emitterRotation.entry[2][2] = rotZZ;

            float invScale = 1.0f / target->world.scale;
            float dz = (originPoint.z - target->world.translate.z) * invScale;
            float dy = (originPoint.y - target->world.translate.y) * invScale;
            transformedSrc.x = (originPoint.x - target->world.translate.x) * invScale;
            transformedSrc.y = dy;
            transformedSrc.z = dz;
        } else {
            transformedSrc = originPoint;
        }

        NiMatrix3_TransformVertices(inv.m, NiPoint3_ZERO, 1, &transformedSrc.x, &outPt.x);
        this->width = this->width / target->world.scale;
        this->height = this->height / target->world.scale;
        this->depth = this->depth / target->world.scale;
        this->origin2.x = outPt.x;
        this->origin2.y = outPt.y;
        this->origin2.z = outPt.z;
    } else {
        *(uint32_t*)&this->origin2.x = *(uint32_t*)&this->origin1.x;
        *(uint32_t*)&this->origin2.y = *(uint32_t*)&this->origin1.y;
        *(uint32_t*)&this->origin2.z = *(uint32_t*)&this->origin1.z;
        *(uint32_t*)&this->direction2.x = *(uint32_t*)&this->direction1.x;
        *(uint32_t*)&this->direction2.y = *(uint32_t*)&this->direction1.y;
        *(uint32_t*)&this->direction2.z = *(uint32_t*)&this->direction1.z;
    }

    float xAxisX = this->emitterRotation.entry[0][0];
    float xAxisY = this->emitterRotation.entry[1][0];
    float xAxisZ = this->emitterRotation.entry[2][0];
    float yAxisX = this->emitterRotation.entry[0][1];
    float yAxisY = this->emitterRotation.entry[1][1];
    float yAxisZ = this->emitterRotation.entry[2][1];
    float zAxisX = this->emitterRotation.entry[0][2];
    float zAxisY = this->emitterRotation.entry[1][2];
    float zAxisZ = this->emitterRotation.entry[2][2];

    this->direction2.x = zAxisX;
    this->direction2.y = zAxisY;
    this->direction2.z = zAxisZ;

    float dot0 = xAxisY * this->origin2.y + xAxisX * this->origin2.x + xAxisZ * this->origin2.z;
    NiPoint3 planeNormalA = {xAxisX, xAxisY, xAxisZ};
    NiPlane planeA;
    uint32_t* planeDataA = (uint32_t*)NiPlane_ctor_f7470((char*)&planeA, (char*)&planeNormalA, dot0 - this->width * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[0].normal.x = planeDataA[0];
    *(uint32_t*)&this->planes.cullingPlanes[0].normal.y = planeDataA[1];
    *(uint32_t*)&this->planes.cullingPlanes[0].normal.z = planeDataA[2];
    *(uint32_t*)&this->planes.cullingPlanes[0].constant = planeDataA[3];

    NiPoint3 planeNormalB = {-xAxisX, -xAxisY, -xAxisZ};
    NiPlane planeB;
    uint32_t* planeDataB = (uint32_t*)NiPlane_ctor_f7470((char*)&planeB, (char*)&planeNormalB, -dot0 - this->width * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[1].normal.x = planeDataB[0];
    *(uint32_t*)&this->planes.cullingPlanes[1].normal.y = planeDataB[1];
    *(uint32_t*)&this->planes.cullingPlanes[1].normal.z = planeDataB[2];
    *(uint32_t*)&this->planes.cullingPlanes[1].constant = planeDataB[3];

    float dot1 = yAxisY * this->origin2.y + yAxisX * this->origin2.x + yAxisZ * this->origin2.z;
    NiPoint3 planeNormalC = {yAxisX, yAxisY, yAxisZ};
    NiPlane planeC;
    uint32_t* planeDataC = (uint32_t*)NiPlane_ctor_f7470((char*)&planeC, (char*)&planeNormalC, dot1 - this->height * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[2].normal.x = planeDataC[0];
    *(uint32_t*)&this->planes.cullingPlanes[2].normal.y = planeDataC[1];
    *(uint32_t*)&this->planes.cullingPlanes[2].normal.z = planeDataC[2];
    *(uint32_t*)&this->planes.cullingPlanes[2].constant = planeDataC[3];

    NiPoint3 planeNormalD = {-yAxisX, -yAxisY, -yAxisZ};
    NiPlane planeD;
    uint32_t* planeDataD = (uint32_t*)NiPlane_ctor_f7470((char*)&planeD, (char*)&planeNormalD, -dot1 - this->height * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[3].normal.x = planeDataD[0];
    *(uint32_t*)&this->planes.cullingPlanes[3].normal.y = planeDataD[1];
    *(uint32_t*)&this->planes.cullingPlanes[3].normal.z = planeDataD[2];
    *(uint32_t*)&this->planes.cullingPlanes[3].constant = planeDataD[3];

    float dot2 = zAxisY * this->origin2.y + zAxisX * this->origin2.x + zAxisZ * this->origin2.z;
    NiPoint3 planeNormalE = {-zAxisX, -zAxisY, -zAxisZ};
    NiPlane planeE;
    uint32_t* planeDataE = (uint32_t*)NiPlane_ctor_f7470((char*)&planeE, (char*)&planeNormalE, -(dot2 + this->depth));
    *(uint32_t*)&this->planes.cullingPlanes[4].normal.x = planeDataE[0];
    *(uint32_t*)&this->planes.cullingPlanes[4].normal.y = planeDataE[1];
    *(uint32_t*)&this->planes.cullingPlanes[4].normal.z = planeDataE[2];
    *(uint32_t*)&this->planes.cullingPlanes[4].constant = planeDataE[3];

    NiPoint3 planeNormalF = {zAxisX, zAxisY, zAxisZ};
    NiPlane planeF;
    uint32_t* planeDataF = (uint32_t*)NiPlane_ctor_f7470((char*)&planeF, (char*)&planeNormalF, dot2 - this->depth);
    *(uint32_t*)&this->planes.cullingPlanes[5].normal.x = planeDataF[0];
    *(uint32_t*)&this->planes.cullingPlanes[5].normal.y = planeDataF[1];
    *(uint32_t*)&this->planes.cullingPlanes[5].normal.z = planeDataF[2];
    *(uint32_t*)&this->planes.cullingPlanes[5].constant = planeDataF[3];

    BSTriShape* subObj = target->AsTriShape();
    if (subObj) {
        this->ProcessShapeTriangles(subObj);
    }

    if (*(int*)&this->planes.basePlaneStates == 0)
        goto fail;

    float invWidth = 1.0f / this->width;
    float height = this->height;
    int vCount = *(int*)&this->planes.activePlanes;
    for (int i = 0; i < vCount; ++i) {
        Struct_1404b10e0_vBase* vBase = (Struct_1404b10e0_vBase*)&((Struct_1404b10e0_x100_el*)(*(char**)&this->planes.unk68))[(size_t)i];
        float dz = vBase->z - this->origin2.z;
        float dy = vBase->y - this->origin2.y;
        float dx = vBase->x - this->origin2.x;
        uint8_t subTex = this->subTextureIndex;

        float u = ((dy * xAxisY + xAxisX * dx + dz * xAxisZ) * invWidth) * 0.5f + 0.25f;
        float v = ((dy * yAxisY + dx * yAxisX + dz * yAxisZ) / height) * 0.5f + 0.25f;

        switch (subTex) {
        case 0:
            break;
        case 1:
            u += 0.5f;
            break;
        case 2:
            v += 0.5f;
            break;
        case 3:
            v += 0.5f;
            u += 0.5f;
            break;
        default:
            u += u;
            v += v;
            break;
        }

        float* uvOut = (float*)&((Struct_1404b10e0_x120_el*)(*(char**)&this->buildUVs))[(size_t)i];
        if (*(uint8_t*)&this->permanent != 0) {
            uvOut[0] = 1.0f - u;
        } else {
            uvOut[0] = u;
        }
        uvOut[1] = v;
    }

    this->ReallocPlaneBuffers();

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    u64* buf1 = heap->Allocate((u64)(*(int*)&this->planes.activePlanes) * 12, 8);
    u64* buf2 = heap->Allocate((u64)(*(int*)&this->planes.activePlanes) * 12, 8);

    BSGraphics_GenerateTangentSpace(
        *(int*)&this->planes.basePlaneStates,
        this->triangleIndices,
        *(unsigned*)&this->planes.activePlanes,
        *(long long*)&this->vertexPositions,
        *(long long*)&this->vertexUVs,
        *(long long*)&this->vertexNormals,
        buf1,
        buf2);

    BSTriShape* newShape = (BSTriShape*)BSTriShape_Create(
        *(int*)&this->planes.basePlaneStates,
        this->triangleIndices,
        *(unsigned*)&this->planes.activePlanes,
        *(long long*)&this->vertexPositions,
        *(long long*)&this->vertexUVs,
        0,
        *(long long*)&this->vertexNormals,
        (long long)buf1,
        (long long)buf2,
        *(long long*)&this->vertexColors,
        0,
        nullptr,
        0,
        0,
        0);

    NiRefObject* oldShape = (NiRefObject*)*(char**)&this->effect3D;
    if ((char*)oldShape != (char*)newShape) {
        if (newShape) {
            _InterlockedIncrement((volatile long*)&newShape->_refCount);
        }
        *(void**)&this->effect3D = newShape;
        if (oldShape && _InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1) {
            oldShape->DeleteThis();
        }
    }

    if (buf1) {
        heap->Deallocate((u64)buf1);
    }
    if (buf2) {
        heap->Deallocate((u64)buf2);
    }

    u64 vertexPosBuf = *(u64*)&this->vertexPositions;
    if (vertexPosBuf) {
        heap->Deallocate(vertexPosBuf);
    }
    *(u64*)&this->vertexPositions = 0;

    u64 vertexNormBuf = *(u64*)&this->vertexNormals;
    if (vertexNormBuf) {
        heap->Deallocate(vertexNormBuf);
    }
    *(u64*)&this->vertexNormals = 0;

    u64 vertexUVBuf = *(u64*)&this->vertexUVs;
    if (vertexUVBuf) {
        heap->Deallocate(vertexUVBuf);
    }
    *(u64*)&this->vertexUVs = 0;

    u64 vertexColorBuf = *(u64*)&this->vertexColors;
    if (vertexColorBuf) {
        heap->Deallocate(vertexColorBuf);
    }
    *(u64*)&this->vertexColors = 0;

    u64 triIndexBuf = *(u64*)&this->triangleIndices;
    if (triIndexBuf) {
        heap->Deallocate(triIndexBuf);
    }
    *(u64*)&this->triangleIndices = 0;

    *(int*)&this->state = 6;
    return true;
fail:
    *(int*)&this->state = 7;
    return false;
}

// sub_1404b2960  name: ClipTriangleAgainstConvexVolume  // src: GUESS (confidence: low) (dot-product direction gate on self+0x8C plane, then six sub_1404b3820 plane-clip passes ping-ponging)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clips a triangle against 6 planes of a convex volume via sub_1404b3820.
unsigned int BSTempEffectSimpleDecal::sub_1404b2960(void* dir__p, void* triA /* src: GUESS (low) */, void* triB /* src: GUESS (low) */, void* triC /* src: GUESS (low) */) {
    SKD_FN(1404b2960);
    __m128* dir = (__m128*)dir__p;
    __m128 d = *dir;
    __m128 lenSquared = _mm_mul_ps(d, d);
    __m128 lenShuffle = _mm_shuffle_ps(lenSquared, lenSquared, 0x66);
    lenSquared = _mm_add_ss(lenSquared, lenShuffle);
    lenSquared = _mm_add_ss(lenSquared, _mm_shuffle_ps(lenShuffle, lenShuffle, 0x55));

    // direction2 (x, y, z) is the gate normal.
    __m128 n = _mm_movelh_ps(_mm_loadl_pi(_mm_setzero_ps(), (const __m64*)&this->direction2), _mm_load_ss(&this->direction2.z));
    __m128 nd = _mm_mul_ps(n, d);
    __m128 len2 = _mm_shuffle_ps(lenSquared, lenSquared, 0);
    __m128 ndShuffle = _mm_shuffle_ps(nd, nd, 0x99);
    nd = _mm_add_ss(nd, ndShuffle);
    __m128 len = _mm_sqrt_ps(len2);
    nd = _mm_add_ss(nd, _mm_shuffle_ps(ndShuffle, ndShuffle, 0x55));
    __m128 thresh = _mm_load_ss(&BSTempEffectSimpleDecal_fDecalEpsilon);
    thresh = _mm_shuffle_ps(thresh, thresh, 0);
    len = _mm_mul_ps(len, thresh);
    nd = _mm_shuffle_ps(nd, nd, 0);
    // Reject the volume early if the direction test fails.
    if ((_mm_movemask_ps(_mm_cmplt_ps(len, nd)) & 7) != 7)
        return 0;

    char buf40[0x30];
    char buf70[0x90];
    char buf100[0x90];

    // Each stage clips the current vertex set against one plane pair; ping-pong between buffers.
    unsigned int clipCount = ClipPolygonToPlane(&this->planes, 3, triA, triB, triC, buf40, buf100, buf70);  // src: GUESS (low)
    if (clipCount) {
        clipCount = ClipPolygonToPlane(&this->planes.cullingPlanes[1], clipCount, buf40, buf100, buf70, triA, triB, triC);  // src: GUESS (low)
        if (clipCount) {
            clipCount = ClipPolygonToPlane(&this->planes.cullingPlanes[2], clipCount, triA, triB, triC, buf40, buf100, buf70);  // src: GUESS (low)
            if (clipCount) {
                clipCount = ClipPolygonToPlane(&this->planes.cullingPlanes[3], clipCount, buf40, buf100, buf70, triA, triB, triC);  // src: GUESS (low)
                if (clipCount) {
                    clipCount = ClipPolygonToPlane(&this->planes.cullingPlanes[5], clipCount, triA, triB, triC, buf40, buf100, buf70);  // src: GUESS (low)
                    if (clipCount)
                        return ClipPolygonToPlane(&this->planes.cullingPlanes[4], clipCount, buf40, buf100, buf70, triA, triB, triC);  // src: GUESS (low)
                }
            }
        }
    }
    return clipCount;  // src: GUESS (low)
}
