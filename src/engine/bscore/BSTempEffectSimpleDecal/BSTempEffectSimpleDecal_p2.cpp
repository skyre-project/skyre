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
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1404b10e0_x120_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404b10e0_x120_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1404b10e0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b10e0_target {
    unsigned char _pad_0[0x8C];
    float unk8C;  // 8C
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
    Struct_1404b10e0_rtti* unk08;  // 08
};
static_assert(sizeof(Struct_1404b10e0_rtti) == 0x10, "Struct_1404b10e0_rtti layout");
}

namespace {
// Struct_1404b10e0_vBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b10e0_vBase {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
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
extern "C" volatile int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void NiMatrix3_TransformVertices(const float* m, const float* t, unsigned long long n, const float* src, float* dst);  // 140eded80
extern "C" char* NiPlane_ctor_f7470(char* a, char* b, float c);  // 140ef7470
extern "C" void BSGraphics_GenerateTangentSpace(int a1, const void* a2, unsigned a3, long long a4, long long a5, long long a6, u64* a7, u64* a8);  // 1410196f0
extern "C" void* BSTriShape_Create(int a1, const void* a2, unsigned a3, long long a4, long long a5, long long a6, long long a7, long long a8, long long a9, long long a10, long long a11, int* a12, long long a13, long long a14, long long a15);  // 141017bb0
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
            rtti = rtti->unk08;
        }
    }
    if (*(uint8_t*)&this->preprocessed == 0) {
        NiPoint3 pt0;
        pt0.x = this->origin1.x;
        pt0.y = this->origin1.y;
        pt0.z = this->origin1.z;

        NiPoint3 outPt;
        *(uint64_t*)&outPt.x = 0;
        *(uint32_t*)&outPt.z = 0;

        uint8_t useLocal = *(uint8_t*)&this->modelSpace;
        __m128 row01;
        __m128 row12;
        float m22;
        if (useLocal) {
            row01 = _mm_loadu_ps((const float*)&target->local);
            row12 = _mm_loadu_ps(&target->local.rotate.entry[1][1]);
            m22 = target->local.rotate.entry[2][2];
        } else {
            row01 = _mm_loadu_ps((const float*)&target->world);
            row12 = _mm_loadu_ps(&((Struct_1404b10e0_target*)target)->unk8C);
            m22 = target->world.rotate.entry[2][2];
        }

        alignas(16) float srcMat[9];
        _mm_storeu_ps(&srcMat[0], row01);
        _mm_storeu_ps(&srcMat[4], row12);
        srcMat[8] = m22;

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
            float m00 = inv.m[0], m01 = inv.m[1], m02 = inv.m[2];
            float m10 = inv.m[3], m11 = inv.m[4], m12 = inv.m[5];
            float m20 = inv.m[6], m21 = inv.m[7], m22_i = inv.m[8];

            float b00 = this->emitterRotation.entry[0][0];
            float b10 = this->emitterRotation.entry[1][0];
            float b20 = this->emitterRotation.entry[2][0];
            float r00 = m00 * b00 + m01 * b10 + m02 * b20;
            float r10 = m10 * b00 + m11 * b10 + m12 * b20;
            float r20 = m20 * b00 + m21 * b10 + m22_i * b20;

            float b01 = this->emitterRotation.entry[0][1];
            float b11 = this->emitterRotation.entry[1][1];
            float b21 = this->emitterRotation.entry[2][1];
            float r01 = m00 * b01 + m01 * b11 + m02 * b21;
            float r11 = m10 * b01 + m11 * b11 + m12 * b21;
            float r21 = m20 * b01 + m21 * b11 + m22_i * b21;

            float b02 = this->emitterRotation.entry[0][2];
            float b12 = this->emitterRotation.entry[1][2];
            float b22 = this->emitterRotation.entry[2][2];
            float r02 = m00 * b02 + m01 * b12 + m02 * b22;
            float r12 = m10 * b02 + m11 * b12 + m12 * b22;
            float r22 = m20 * b02 + m21 * b12 + m22_i * b22;

            this->emitterRotation.entry[0][0] = r00;
            this->emitterRotation.entry[0][1] = r01;
            this->emitterRotation.entry[0][2] = r02;
            this->emitterRotation.entry[1][0] = r10;
            this->emitterRotation.entry[1][1] = r11;
            this->emitterRotation.entry[1][2] = r12;
            this->emitterRotation.entry[2][0] = r20;
            this->emitterRotation.entry[2][1] = r21;
            this->emitterRotation.entry[2][2] = r22;

            float invScale = 1.0f / target->world.scale;
            float dz = (pt0.z - target->world.translate.z) * invScale;
            float dy = (pt0.y - target->world.translate.y) * invScale;
            transformedSrc.x = (pt0.x - target->world.translate.x) * invScale;
            transformedSrc.y = dy;
            transformedSrc.z = dz;
        } else {
            transformedSrc = pt0;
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

    float ax0 = this->emitterRotation.entry[0][0];
    float ay0 = this->emitterRotation.entry[1][0];
    float az0 = this->emitterRotation.entry[2][0];
    float ax1 = this->emitterRotation.entry[0][1];
    float ay1 = this->emitterRotation.entry[1][1];
    float az1 = this->emitterRotation.entry[2][1];
    float ax2 = this->emitterRotation.entry[0][2];
    float ay2 = this->emitterRotation.entry[1][2];
    float az2 = this->emitterRotation.entry[2][2];

    this->direction2.x = ax2;
    this->direction2.y = ay2;
    this->direction2.z = az2;

    float dot0 = ay0 * this->origin2.y + ax0 * this->origin2.x + az0 * this->origin2.z;
    NiPoint3 n0 = {ax0, ay0, az0};
    NiPlane p0;
    uint32_t* r0 = (uint32_t*)NiPlane_ctor_f7470((char*)&p0, (char*)&n0, dot0 - this->width * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[0].normal.x = r0[0];
    *(uint32_t*)&this->planes.cullingPlanes[0].normal.y = r0[1];
    *(uint32_t*)&this->planes.cullingPlanes[0].normal.z = r0[2];
    *(uint32_t*)&this->planes.cullingPlanes[0].constant = r0[3];

    NiPoint3 n1 = {-ax0, -ay0, -az0};
    NiPlane p1;
    uint32_t* r1 = (uint32_t*)NiPlane_ctor_f7470((char*)&p1, (char*)&n1, -dot0 - this->width * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[1].normal.x = r1[0];
    *(uint32_t*)&this->planes.cullingPlanes[1].normal.y = r1[1];
    *(uint32_t*)&this->planes.cullingPlanes[1].normal.z = r1[2];
    *(uint32_t*)&this->planes.cullingPlanes[1].constant = r1[3];

    float dot1 = ay1 * this->origin2.y + ax1 * this->origin2.x + az1 * this->origin2.z;
    NiPoint3 n2 = {ax1, ay1, az1};
    NiPlane p2;
    uint32_t* r2 = (uint32_t*)NiPlane_ctor_f7470((char*)&p2, (char*)&n2, dot1 - this->height * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[2].normal.x = r2[0];
    *(uint32_t*)&this->planes.cullingPlanes[2].normal.y = r2[1];
    *(uint32_t*)&this->planes.cullingPlanes[2].normal.z = r2[2];
    *(uint32_t*)&this->planes.cullingPlanes[2].constant = r2[3];

    NiPoint3 n3 = {-ax1, -ay1, -az1};
    NiPlane p3;
    uint32_t* r3 = (uint32_t*)NiPlane_ctor_f7470((char*)&p3, (char*)&n3, -dot1 - this->height * 0.5f);
    *(uint32_t*)&this->planes.cullingPlanes[3].normal.x = r3[0];
    *(uint32_t*)&this->planes.cullingPlanes[3].normal.y = r3[1];
    *(uint32_t*)&this->planes.cullingPlanes[3].normal.z = r3[2];
    *(uint32_t*)&this->planes.cullingPlanes[3].constant = r3[3];

    float dot2 = ay2 * this->origin2.y + ax2 * this->origin2.x + az2 * this->origin2.z;
    NiPoint3 n4 = {-ax2, -ay2, -az2};
    NiPlane p4;
    uint32_t* r4 = (uint32_t*)NiPlane_ctor_f7470((char*)&p4, (char*)&n4, -(dot2 + this->depth));
    *(uint32_t*)&this->planes.cullingPlanes[4].normal.x = r4[0];
    *(uint32_t*)&this->planes.cullingPlanes[4].normal.y = r4[1];
    *(uint32_t*)&this->planes.cullingPlanes[4].normal.z = r4[2];
    *(uint32_t*)&this->planes.cullingPlanes[4].constant = r4[3];

    NiPoint3 n5 = {ax2, ay2, az2};
    NiPlane p5;
    uint32_t* r5 = (uint32_t*)NiPlane_ctor_f7470((char*)&p5, (char*)&n5, dot2 - this->depth);
    *(uint32_t*)&this->planes.cullingPlanes[5].normal.x = r5[0];
    *(uint32_t*)&this->planes.cullingPlanes[5].normal.y = r5[1];
    *(uint32_t*)&this->planes.cullingPlanes[5].normal.z = r5[2];
    *(uint32_t*)&this->planes.cullingPlanes[5].constant = r5[3];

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
        float dz = vBase->unk08 - this->origin2.z;
        float dy = vBase->unk04 - this->origin2.y;
        float dx = vBase->unk00 - this->origin2.x;
        uint8_t subTex = this->subTextureIndex;

        float u = ((dy * ay0 + ax0 * dx + dz * az0) * invWidth) * 0.5f + 0.25f;
        float v = ((dy * ay1 + dx * ax1 + dz * az1) / height) * 0.5f + 0.25f;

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

    u64 p108 = *(u64*)&this->vertexPositions;
    if (p108) {
        heap->Deallocate(p108);
    }
    *(u64*)&this->vertexPositions = 0;

    u64 p118 = *(u64*)&this->vertexNormals;
    if (p118) {
        heap->Deallocate(p118);
    }
    *(u64*)&this->vertexNormals = 0;

    u64 p128 = *(u64*)&this->vertexUVs;
    if (p128) {
        heap->Deallocate(p128);
    }
    *(u64*)&this->vertexUVs = 0;

    u64 p138 = *(u64*)&this->vertexColors;
    if (p138) {
        heap->Deallocate(p138);
    }
    *(u64*)&this->vertexColors = 0;

    u64 p148 = *(u64*)&this->triangleIndices;
    if (p148) {
        heap->Deallocate(p148);
    }
    *(u64*)&this->triangleIndices = 0;

    *(int*)&this->state = 6;
    return true;
fail:
    *(int*)&this->state = 7;
    return false;
}

// sub_1404b2960  name: ClipTriangleAgainstConvexVolume  // src: GUESS (confidence: low) (dot-product direction gate on self+0x8C plane, then six sub_1404b3820 plane-clip passes ping-ponging)
// Clips a triangle against 6 planes of a convex volume via sub_1404b3820.
unsigned int BSTempEffectSimpleDecal::sub_1404b2960(void* dir__p, void* triA /* src: GUESS (low) */, void* triB /* src: GUESS (low) */, void* triC /* src: GUESS (low) */) {
    SKD_FN(1404b2960);
    __m128* dir = (__m128*)dir__p;
    __m128 d = *dir;
    __m128 d2 = _mm_mul_ps(d, d);
    __m128 t1 = _mm_shuffle_ps(d2, d2, 0x66);
    d2 = _mm_add_ss(d2, t1);
    d2 = _mm_add_ss(d2, _mm_shuffle_ps(t1, t1, 0x55));

    // direction2 (x, y, z) is the gate normal.
    __m128 n = _mm_movelh_ps(_mm_loadl_pi(_mm_setzero_ps(), (const __m64*)&this->direction2), _mm_load_ss(&this->direction2.z));
    __m128 nd = _mm_mul_ps(n, d);
    __m128 len2 = _mm_shuffle_ps(d2, d2, 0);
    __m128 t2 = _mm_shuffle_ps(nd, nd, 0x99);
    nd = _mm_add_ss(nd, t2);
    __m128 len = _mm_sqrt_ps(len2);
    nd = _mm_add_ss(nd, _mm_shuffle_ps(t2, t2, 0x55));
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
