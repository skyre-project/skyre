// BSTempEffectGeometryDecal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectGeometryDecal.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectGeometryDecal.cpp.
#include "types/NiSkinInstance.h"
#include "types/NiRefObject.h"
#include "types/BSTextureSet.h"
#include "types/BSGraphicsBufferPairRecord.h"
#include "types/Struct_1404ab410.h"
#include "types/NiSkinPartition.h"
#include "types/BSGeometry.h"
#include "types/NiAlphaProperty.h"
#include "types/MemoryManager.h"
#include "types/BSShaderProperty.h"
#include "types/BSEffectShaderMaterial.h"
#include "types/BSSkinnedDecalTriShape.h"
#include "types/BSEffectShaderProperty.h"
#include "types/NiObjectNET.h"
#include "types/ScrapHeap.h"
#include "types/BSTempEffectGeometryDecal.h"
#include "types/BSTriShape.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names
#include "types/NiSkinData.h"

namespace {
// Struct_1404ab410_v45: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1404ab410_v45 {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;  // 48
};
}

namespace {
// Struct_1404ab410_unk0E: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1404ab410_unk0E {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
}

namespace {
// Struct_1404ab410_dstV: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ab410_dstV {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
};
}

namespace {
// Struct_1404ab410_v4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ab410_v4 {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1404ab410_v4) == 0x98, "Struct_1404ab410_v4 layout");
}

namespace {
// Struct_1404ab410_pPart: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ab410_pPart {
    unsigned char _pad_0[0xE];
    unsigned char unk0E[0x2];  // 0E  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404ab410_pPart) == 0x10, "Struct_1404ab410_pPart layout");
}

namespace {
// Struct_1404ab410_texSet: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ab410_texSet {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404ab410_texSet) == 0x38, "Struct_1404ab410_texSet layout");
}

namespace {
// Struct_1404ab410_partitions: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ab410_partitions {
    unsigned char _pad_0[0x3A];
    unsigned char unk3A[0xE];           // 3A  src: SHAPE (embedded object: address only)
    char* unk48;                        // 48
};
static_assert(sizeof(Struct_1404ab410_partitions) == 0x50, "Struct_1404ab410_partitions layout");
}

namespace {
// Struct_1404ab410_refNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ab410_refNode {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    float unk78;                        // 78
    unsigned char unk7C[0x10];          // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x10];          // 8C  src: SHAPE (embedded object: address only)
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    float unkAC;                        // AC
    unsigned char _pad_B0[0x80];
    void* unk130;  // 130
};
static_assert(sizeof(Struct_1404ab410_refNode) == 0x138, "Struct_1404ab410_refNode layout");
}

namespace {
// Struct_1404ab410_vtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ab410_vtx {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
static_assert(sizeof(Struct_1404ab410_vtx) == 0xC, "Struct_1404ab410_vtx layout");
}

// Opaque_1404ab410_skinInstance: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ab410_skinInstance;

// Opaque_1404ab410_srcV: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ab410_srcV;

namespace {
// Struct_1404ab410_bIdx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ab410_bIdx {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1404ab410_bIdx) == 0x8, "Struct_1404ab410_bIdx layout");
}

namespace {
// Struct_1404ab410_nrm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ab410_nrm {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1404ab410_nrm) == 0x8, "Struct_1404ab410_nrm layout");
}
namespace {
// Struct_1404ab410_triShape: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ab410_triShape {
    unsigned long long unk00;           // 00
    long unk08;                         // 08
    unsigned char _pad_C[0x3C];
    float unk48;  // 48
    unsigned char _pad_4C[0xC];
    float unk58;  // 58
    unsigned char _pad_5C[0xC];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    float unk78;                        // 78
    float unk7C;                        // 7C
    unsigned char _pad_80[0xC];
    float unk8C;  // 8C
    unsigned char _pad_90[0xC];
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    float unkAC;                        // AC
    unsigned char _pad_B0[0x78];
    void* unk128;                       // 128
    void* unk130;                       // 130
};
static_assert(sizeof(Struct_1404ab410_triShape) == 0x138, "Struct_1404ab410_triShape layout");
}
typedef uint64_t u64;
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" void NiObjectNET_SetName(void* a, void* b);  // 140eeac80
extern "C" NiObjectNET* NiObjectNET_ctor(NiObjectNET* self);  // 140eeb940
extern "C" BSGraphicsBufferPairRecord* BSGraphics_CreateVertexIndexBuffers(char* a1, const void* a2, unsigned int a3, __int64 a4, const void* a5, unsigned int a6);  // 14100b770
extern "C" BSEffectShaderMaterial* BSEffectShaderMaterial_ctor(void* a1);  // 1415560a0
extern "C" void BSEffectShaderMaterial_dtor_56130(void** a1);  // 141556130
extern "C" uint16_t ConvertFloatToHalfFloat(float v);  // 140fde800
extern "C" float Float16ToFloat32(uint16_t h);  // 140fde8b0
extern "C" void BSTempEffectGeometryDecal_SkinVertices(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, uint32_t a7, bool a8);  // 1404ad5d0
extern "C" bool BSTempEffectGeometryDecal_TriangleIntersectsDecal(__m128* a1, __m128* a2, __m128* a3);  // 1404adca0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" __m128 DAT_1417ed6c0;
extern "C" void* vtbl_1417ff478;
extern "C" float DAT_1418bf820;
extern "C" __m128 DAT_141b54ae0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1431ecb40[];
extern "C" char DAT_14331d760[];
extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {

__forceinline u64* ScrapAlloc(u64 size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    return heap->Allocate(size, 0x10);
}

__forceinline void ScrapFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    heap->Deallocate((u64)p);
}

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct ShaderDataTemp {
    char pad0[0x58];
    volatile long* spTex;
    char pad60[0x10];
    char strSlot[0x10];
    char flag80;
    char pad81[0xbf];
    __forceinline ShaderDataTemp() { BSEffectShaderMaterial_ctor(this); }
    __forceinline ~ShaderDataTemp() { BSEffectShaderMaterial_dtor_56130((void**)this); }
};

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStrTemp() { BSFixedString_Release(&data); }
};

}

// sub_1404ab410  name: BSTempEffectGeometryDecal::DecalProjection  // src: FO4_PDB (?DecalProjection@BSTempEffectGeometryDecal@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 21.1, gap 21.1)
// sub_1404ab410: decal geometry extraction, skinning, clipping, and BSDynamicTriShape creation
void BSTempEffectGeometryDecal::DecalProjection() {
    SKD_FN(1404ab410);
    if (this->flags == 0)
        return;

    BSGeometry* attachedGeom = this->attachedGeometry;  // src: GUESS (medium)
    if (((u64(__fastcall*)(char*))(*(const BSGeometry_vtbl**)attachedGeom)->AsDynamicTriShape)((char*)attachedGeom) != 0)  // class: GUESS (confidence: medium) (read, not recorded)
        return;

    NiSkinInstance* v3 = this->attachedGeometry->skinInstance;
    Opaque_1404ab410_skinInstance* skinInstance = (Opaque_1404ab410_skinInstance*)v3->boneMatrices;  // src: GUESS (medium)
    if (!skinInstance)
        return;

    Struct_1404ab410_v4* v4 = (Struct_1404ab410_v4*)v3;
    if (((char*(__fastcall*)(u64*))(*(const NiSkinInstance_vtbl**)v3)->GetRTTI)((u64*)v3) != BSDismemberSkinInstance_ms_RTTI)  // class: GUESS (confidence: medium) (read, not recorded)
        v4 = nullptr;

    NiSkinPartition* v5 = v3->skinPartition;
    uint32_t numPartitions = v5->numPartitions;  // src: GUESS (medium)

    BSGeometry* src38 = this->attachedGeometry;
    __m128 r01 = _mm_loadu_ps((const float*)&src38->world);
    __m128 r12 = _mm_loadu_ps(&src38->world.rotate.entry[1][1]);
    float m22 = src38->world.rotate.entry[2][2];

    float m00 = _mm_cvtss_f32(r01);
    float m01 = _mm_cvtss_f32(_mm_shuffle_ps(r01, r01, 0x55));
    float m02 = _mm_cvtss_f32(_mm_shuffle_ps(r01, r01, 0xaa));
    float m10 = _mm_cvtss_f32(_mm_shuffle_ps(r01, r01, 0xff));
    float m11 = _mm_cvtss_f32(r12);
    float m12 = _mm_cvtss_f32(_mm_shuffle_ps(r12, r12, 0x55));
    float m20 = _mm_cvtss_f32(_mm_shuffle_ps(r12, r12, 0xaa));
    float m21 = _mm_cvtss_f32(_mm_shuffle_ps(r12, r12, 0xff));

    float inv[9];
    inv[0] = (m11 * m22) - (m21 * m12);
    inv[1] = (m02 * m21) - (m01 * m22);
    inv[2] = (m01 * m12) - (m02 * m11);
    inv[3] = (m20 * m12) - (m10 * m22);
    inv[4] = (m00 * m22) - (m20 * m02);
    inv[5] = (m10 * m02) - (m00 * m12);
    inv[6] = (m10 * m21) - (m20 * m11);
    inv[7] = (m20 * m01) - (m00 * m21);
    inv[8] = (m00 * m11) - (m10 * m01);

    float det = (m01 * inv[3] + m00 * inv[0]) + (m02 * inv[6]);
    float absDet = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(det), kMask_AllA));
    if (absDet > kFloat_1em6_copy2) {
        float invDet = kFloat_1_copy10 / det;
        for (int i = 0; i < 9; ++i)
            inv[i] *= invDet;
    }

    float a00 = this->rotation.entry[0][0];
    float a01 = this->rotation.entry[0][1];
    float a02 = this->rotation.entry[0][2];
    float a10 = this->rotation.entry[1][0];
    float a11 = this->rotation.entry[1][1];
    float a12 = this->rotation.entry[1][2];
    float a20 = this->rotation.entry[2][0];
    float a21 = this->rotation.entry[2][1];
    float a22 = this->rotation.entry[2][2];

    float o00 = (inv[1] * a10 + inv[0] * a00) + inv[2] * a20;
    float o10 = (inv[3] * a00 + inv[4] * a10) + inv[5] * a20;
    float o20 = (inv[6] * a00 + inv[7] * a10) + inv[8] * a20;

    float o01 = (inv[1] * a11 + inv[0] * a01) + inv[2] * a21;
    float o11 = (inv[3] * a01 + inv[4] * a11) + inv[5] * a21;
    float o21 = (inv[6] * a01 + inv[7] * a11) + inv[8] * a21;

    float o02 = (inv[1] * a12 + inv[0] * a02) + inv[2] * a22;
    float o12 = (inv[3] * a02 + inv[4] * a12) + inv[5] * a22;
    float o22 = (inv[6] * a02 + inv[7] * a12) + inv[8] * a22;

    this->rotation.entry[0][0] = o00;
    this->rotation.entry[0][1] = o01;
    this->rotation.entry[0][2] = o02;
    this->rotation.entry[1][0] = o10;
    this->rotation.entry[1][1] = o11;
    this->rotation.entry[1][2] = o12;
    this->rotation.entry[2][0] = o20;
    this->rotation.entry[2][1] = o21;
    this->rotation.entry[2][2] = o22;

    u64* prop2 = (u64*)v3->skinData;
    u64* v45 = (u64*)*(u64*)&((NiSkinData*)prop2)->boneData;
    if (!v45 || !*(u64*)&((Struct_1404ab410_v45*)v45)->unk48)
        return;

    uint32_t numVerts = v5->vertexCount;  // src: GUESS (medium)
    uint16_t totalTris = 0;
    bool anyActive = false;

    bool* partActive = (bool*)ScrapAlloc(numPartitions);  // src: GUESS (medium)
    Struct_1404ab410_partitions* partitions = (Struct_1404ab410_partitions*)v5->partitions.unk00;

    if (numPartitions) {
        u64 off4 = 0;
        uint16_t* pTriCount = (uint16_t*)&partitions->unk3A;
        for (uint32_t i = 0; i < numPartitions; ++i) {
            uint8_t active = 1;
            if (v4) {
                active = *(uint8_t*)(v4->unk90 + off4);
            }
            if (active) {
                anyActive = true;
                totalTris += *pTriCount;
            }
            partActive[i] = (active != 0);
            off4 += 4;
            pTriCount += 0x28;
        }

        if (anyActive) {
            uint32_t maxIndices = 3u * totalTris;
            uint32_t curIndices = 0;
            uint16_t* idxBuf = (uint16_t*)ScrapAlloc(2ull * maxIndices);

            u64 prevVB = 0;
            Struct_1404ab410_pPart* pPart = (Struct_1404ab410_pPart*)&partitions->unk3A;
            for (uint32_t i = 0; i < numPartitions; ++i) {
                if (partActive[i]) {
                    u64* triData = *(u64**)pPart->unk0E;
                    if (prevVB && *triData != prevVB) {
                        ScrapFree(idxBuf);
                        ScrapFree(partActive);
                        return;
                    }
                    prevVB = *triData;
                    uint32_t partIndices = 3u * (*(uint16_t*)pPart);
                    crt_memcpy_s_0c240(idxBuf + curIndices, 2ull * (maxIndices - curIndices), (const void*)*(u64*)&((Struct_1404ab410_unk0E*)triData)->unk28, 2ull * partIndices);
                    curIndices += partIndices;
                }
                pPart += 5;
            }

            Struct_1404ab410* vbHolder = (Struct_1404ab410*)partitions->unk48;
            u64 vertexDesc = vbHolder->unk10;
            uint32_t vertStride = (vertexDesc * 4) & 0x3c;
            char* rawVerts = (char*)vbHolder->unk20;

            float* posBuf = (float*)ScrapAlloc(16ull * numVerts);
            float* normBuf = (float*)ScrapAlloc(16ull * numVerts);
            float* weightBuf = (float*)ScrapAlloc(16ull * numVerts);
            uint8_t* boneIdxBuf = (uint8_t*)ScrapAlloc(4ull * numVerts);

            u64 hasNormalsMask = vertexDesc & 0x200800000000000ull;
            bool hasNormals = (hasNormalsMask != 0);
            u64 normShift = vertexDesc >> 14;
            u64 skinOff = (vertexDesc >> 26) & 0x3c;

            for (uint32_t i = 0; i < numVerts; ++i) {
                Struct_1404ab410_vtx* vtx = (Struct_1404ab410_vtx*)(rawVerts + i * vertStride);
                posBuf[i * 4 + 0] = vtx->unk00;
                posBuf[i * 4 + 1] = vtx->unk04;
                posBuf[i * 4 + 2] = vtx->unk08;
                posBuf[i * 4 + 3] = 1.0f;

                if (hasNormalsMask) {
                    Struct_1404ab410_nrm* nrm = (Struct_1404ab410_nrm*)((char*)vtx + (normShift & 0x3c));
                    normBuf[i * 4 + 0] = (float)nrm->unk00 * kFloat_0p007843138 - kFloat_1_copy10;
                    normBuf[i * 4 + 1] = (float)nrm->unk01 * kFloat_0p007843138 - kFloat_1_copy10;
                    normBuf[i * 4 + 2] = (float)nrm->unk02 * kFloat_0p007843138 - kFloat_1_copy10;
                    *(uint32_t*)&normBuf[i * 4 + 3] = 0;
                }

                uint16_t* wgt = (uint16_t*)((char*)vtx + skinOff);
                weightBuf[i * 4 + 0] = Float16ToFloat32(wgt[0]);
                weightBuf[i * 4 + 1] = Float16ToFloat32(wgt[1]);
                weightBuf[i * 4 + 2] = Float16ToFloat32(wgt[2]);
                weightBuf[i * 4 + 3] = Float16ToFloat32(wgt[3]);

                Struct_1404ab410_bIdx* bIdx = (Struct_1404ab410_bIdx*)((char*)vtx + skinOff + 8);
                boneIdxBuf[i * 4 + 0] = bIdx->unk00;
                boneIdxBuf[i * 4 + 1] = bIdx->unk01;
                boneIdxBuf[i * 4 + 2] = bIdx->unk02;
                boneIdxBuf[i * 4 + 3] = bIdx->unk03;
            }

            BSGeometry* node38 = this->attachedGeometry;
            float nodePos[3];
            nodePos[0] = node38->world.translate.x;
            nodePos[1] = node38->world.translate.y;
            nodePos[2] = node38->world.translate.z;

            BSTempEffectGeometryDecal_SkinVertices(posBuf, normBuf, weightBuf, boneIdxBuf, skinInstance, nodePos, numVerts, hasNormals);

            float* uvwBuf = (float*)ScrapAlloc(12ull * numVerts);
            __m128 mat[4];
            __m128 dirVec;
            __m128 nrmVec;
            this->GetXMProjection(mat, &dirVec, &nrmVec);

            if (numVerts) {
                if (hasNormalsMask) {
                    for (uint32_t i = 0; i < numVerts; ++i) {
                        __m128 p = _mm_loadu_ps(&posBuf[i * 4]);
                        __m128 t = _mm_add_ps(
                            mat[3],
                            _mm_add_ps(
                                _mm_add_ps(
                                    _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), mat[1]),
                                    _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), mat[0])),
                                _mm_mul_ps(_mm_shuffle_ps(p, p, 0xaa), mat[2])));
                        uvwBuf[i * 3 + 0] = _mm_cvtss_f32(t);
                        uvwBuf[i * 3 + 1] = _mm_cvtss_f32(_mm_shuffle_ps(t, t, 0x55));
                        __m128 n = _mm_mul_ps(_mm_loadu_ps(&normBuf[i * 4]), nrmVec);
                        __m128 s = _mm_shuffle_ps(n, n, 0x99);
                        uvwBuf[i * 3 + 2] = (_mm_cvtss_f32(n) + _mm_cvtss_f32(s)) + _mm_cvtss_f32(_mm_shuffle_ps(s, s, 0x55));
                    }
                } else {
                    for (uint32_t i = 0; i < numVerts; ++i) {
                        __m128 p = _mm_loadu_ps(&posBuf[i * 4]);
                        __m128 t = _mm_add_ps(
                            mat[3],
                            _mm_add_ps(
                                _mm_add_ps(
                                    _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), mat[1]),
                                    _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), mat[0])),
                                _mm_mul_ps(_mm_shuffle_ps(p, p, 0xaa), mat[2])));
                        uvwBuf[i * 3 + 0] = _mm_cvtss_f32(t);
                        uvwBuf[i * 3 + 1] = _mm_cvtss_f32(_mm_shuffle_ps(t, t, 0x55));
                        uvwBuf[i * 3 + 2] = 1.0f;
                    }
                }
            }

            uint16_t* outIdxBuf = (uint16_t*)ScrapAlloc(2ull * curIndices);
            uint16_t* remapBuf = (uint16_t*)ScrapAlloc(2ull * numVerts);
            memset(remapBuf, 0xff, 2ull * numVerts);

            uint32_t outIdxCount = 0;
            uint32_t outVertCount = 0;
            uint16_t nextVertIdx = 0;

            for (uint32_t i = 0; i < curIndices; i += 3) {
                uint16_t i0 = idxBuf[i + 0];
                uint16_t i1 = idxBuf[i + 1];
                uint16_t i2 = idxBuf[i + 2];

                __m128 p0 = _mm_loadu_ps(&posBuf[i0 * 4]);
                __m128 p1 = _mm_loadu_ps(&posBuf[i1 * 4]);
                __m128 p2 = _mm_loadu_ps(&posBuf[i2 * 4]);

                __m128 d1 = _mm_sub_ps(p1, p0);
                __m128 d2 = _mm_sub_ps(p2, p0);
                __m128 d1s = _mm_shuffle_ps(d1, d1, 0xc9);
                __m128 d2s = _mm_shuffle_ps(d2, d2, 0xd2);
                __m128 cross = _mm_sub_ps(
                    _mm_mul_ps(d2s, d1s),
                    _mm_mul_ps(_mm_shuffle_ps(d1s, d1s, 0xc9), _mm_shuffle_ps(d2s, d2s, 0xd2)));
                __m128 prod = _mm_mul_ps(_mm_and_ps(cross, kMask_FFF0_copy4), dirVec);
                __m128 ps = _mm_shuffle_ps(prod, prod, 0x99);
                float dot = (_mm_cvtss_f32(prod) + _mm_cvtss_f32(ps)) + _mm_cvtss_f32(_mm_shuffle_ps(ps, ps, 0x55));
                __m128 dotV = _mm_set1_ps(dot);

                if ((_mm_movemask_ps(_mm_cmplt_ps(dotV, _mm_setzero_ps())) & 7) == 7) {
                    __m128 u2 = _mm_movelh_ps(_mm_loadl_pi(_mm_setzero_ps(), (const __m64*)&uvwBuf[i2 * 3]), _mm_set_ss(uvwBuf[i2 * 3 + 2]));
                    __m128 u1 = _mm_movelh_ps(_mm_loadl_pi(_mm_setzero_ps(), (const __m64*)&uvwBuf[i1 * 3]), _mm_set_ss(uvwBuf[i1 * 3 + 2]));
                    __m128 u0 = _mm_movelh_ps(_mm_loadl_pi(_mm_setzero_ps(), (const __m64*)&uvwBuf[i0 * 3]), _mm_set_ss(uvwBuf[i0 * 3 + 2]));

                    if (BSTempEffectGeometryDecal_TriangleIntersectsDecal(&u0, &u1, &u2)) {
                        uint16_t r0 = remapBuf[i0];
                        if (r0 == 0xffff) {
                            ++outVertCount;
                            remapBuf[i0] = nextVertIdx;
                            outIdxBuf[outIdxCount++] = nextVertIdx++;
                        } else {
                            outIdxBuf[outIdxCount++] = r0;
                        }

                        uint16_t r1 = remapBuf[i1];
                        if (r1 == 0xffff) {
                            ++outVertCount;
                            remapBuf[i1] = nextVertIdx;
                            outIdxBuf[outIdxCount++] = nextVertIdx++;
                        } else {
                            outIdxBuf[outIdxCount++] = r1;
                        }

                        uint16_t r2 = remapBuf[i2];
                        if (r2 == 0xffff) {
                            ++outVertCount;
                            remapBuf[i2] = nextVertIdx;
                            outIdxBuf[outIdxCount++] = nextVertIdx++;
                        } else {
                            outIdxBuf[outIdxCount++] = r2;
                        }
                    }
                }
            }

            if (outVertCount) {
                char* outVertBuf = (char*)ScrapAlloc((u64)vertStride * outVertCount);
                u64 uvOff = (vertexDesc >> 6) & 0x3c;

                for (uint32_t i = 0; i < numVerts; ++i) {
                    uint16_t mapped = remapBuf[i];
                    if (mapped != 0xffff) {
                        const Opaque_1404ab410_srcV* srcV = (Opaque_1404ab410_srcV*)(rawVerts + (u64)vertStride * i);
                        char* dstV = outVertBuf + (u64)vertStride * mapped;
                        if (vertStride) {
                            if (dstV && srcV) {
                                memcpy(dstV, srcV, vertStride);
                            } else {
                                if (dstV)
                                    memset(dstV, 0, vertStride);
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                        }
                        *(uint16_t*)(dstV + uvOff + 0) = ConvertFloatToHalfFloat(uvwBuf[i * 3 + 0]);
                        *(uint16_t*)&((Struct_1404ab410_dstV*)((char*)dstV + uvOff))->unk02 = ConvertFloatToHalfFloat(uvwBuf[i * 3 + 1]);
                    }
                }

                BSGraphicsBufferPairRecord* gpuData = BSGraphics_CreateVertexIndexBuffers(BSGraphics_gRenderer, outVertBuf, vertStride * outVertCount, vertexDesc, outIdxBuf, outIdxCount);
                BSSkinnedDecalTriShape* triMem = (BSSkinnedDecalTriShape*)MMAlloc(0x168);
                Struct_1404ab410_triShape* triShape = nullptr;
                if (triMem) {
                    triShape = (Struct_1404ab410_triShape*)((BSSkinnedDecalTriShape*)((BSTriShape*)triMem))->Construct_140ef22f0_140ef22f0((__int64)gpuData, vertexDesc, outVertCount, outIdxCount / 3, this->attachedGeometry);
                }
                NiObjectNET_SetName(triShape, g_strSkinnedDecal);

                volatile long* texSet = nullptr;
                BSTextureSet* matSource = (BSTextureSet*)((Struct_1404ab410_texSet*)this->texSet)->unk30;
                ((void(__fastcall*)(char*, u64, volatile long**))(*(const BSTextureSet_vtbl**)matSource)->SetTexture)((char*)matSource, 0, &texSet);  // class: GUESS (confidence: medium) (read, not recorded)

                BSEffectShaderProperty* shaderMem = (BSEffectShaderProperty*)MMAlloc(0xa0);
                BSEffectShaderProperty* shaderProp = (BSEffectShaderProperty*)(shaderMem ? (char*)shaderMem->Construct_141529a00() : nullptr);

                {
                    ShaderDataTemp shaderData;
                    volatile long* oldTex = shaderData.spTex;
                    if (oldTex != texSet) {
                        if (texSet)
                            _InterlockedIncrement(texSet + 2);
                        shaderData.spTex = texSet;
                        if (oldTex && _InterlockedExchangeAdd(oldTex + 2, -1) == 1)
                            ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)oldTex)->DeleteThis)(oldTex);  // class: GUESS (confidence: high) (read, not recorded)
                    }

                    BSTextureSet* matSrc2 = (BSTextureSet*)((Struct_1404ab410_texSet*)this->texSet)->unk30;
                    const char* rawStr = ((const char*(__fastcall*)(char*, u64))(*(const BSTextureSet_vtbl**)matSrc2)->GetTexturePath)((char*)matSrc2, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                    {
                        FixedStrTemp tmpStr(rawStr);
                        BSFixedString_MoveAssign(shaderData.strSlot, (char*)&tmpStr.data);
                    }
                    shaderData.flag80 = 0;
                    ((BSShaderProperty*)shaderProp)->SetMaterial((BSShaderMaterial*)&shaderData, true);

                    if (shaderProp)
                        ((void(__fastcall*)(char*, char*))(*(const BSGeometry_vtbl**)shaderProp)->AttachProperty)((char*)shaderProp, (char*)triShape);  // class: GUESS (confidence: medium) (read, not recorded)

                    volatile long* oldProp = (volatile long*)triShape->unk128;
                    if (oldProp != (volatile long*)shaderProp) {
                        if (shaderProp)
                            _InterlockedIncrement((volatile long*)&shaderProp->_refCount);
                        triShape->unk128 = shaderProp;
                        if (oldProp && _InterlockedExchangeAdd(oldProp + 2, -1) == 1)
                            ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)oldProp)->DeleteThis)(oldProp);  // class: GUESS (confidence: high) (read, not recorded)
                    }

                    shaderProp->SetFlags(1, 1);
                    shaderProp->SetFlags(0x1b, 1);
                    shaderProp->SetFlags(0x1f, 1);
                    shaderProp->SetFlags(0x20, 0);

                    NiAlphaProperty* alphaProp = (NiAlphaProperty*)MMAlloc(0x38);
                    if (alphaProp) {
                        NiObjectNET_ctor((NiObjectNET*)alphaProp);
                        *(void**)alphaProp = &vtbl_1417ff478;
                        alphaProp->alphaFlags = 0xec;
                        alphaProp->alphaThreshold = 0;
                    } else {
                        alphaProp = nullptr;
                    }

                    uint16_t flags = alphaProp->alphaFlags;
                    flags = ((flags | 1) & 0xfee9) | 0xe8;
                    alphaProp->alphaFlags = flags;

                    ((void(__fastcall*)(char*, char*))((const BSGeometry_vtbl*)triShape->unk00)->AttachProperty)((char*)triShape, (char*)alphaProp);  // class: GUESS (confidence: medium) (read, not recorded)

                    volatile BSGeometry* oldShape = this->decal;
                    if ((volatile long*)oldShape != (volatile long*)triShape) {
                        _InterlockedIncrement(&triShape->unk08);
                        *(char**)&this->decal = (char*)triShape;
                        if (oldShape && _InterlockedExchangeAdd((volatile long*)&oldShape->_refCount, -1) == 1)
                            ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)oldShape)->DeleteThis)((volatile long*)oldShape);  // class: GUESS (confidence: high) (read, not recorded)
                    }

                    Struct_1404ab410_refNode* refNode = (Struct_1404ab410_refNode*)this->attachedGeometry;
                    triShape->unk6C = refNode->unk6C;
                    triShape->unk70 = refNode->unk70;
                    triShape->unk74 = refNode->unk74;

                    refNode = (Struct_1404ab410_refNode*)this->attachedGeometry;
                    _mm_storeu_ps(&triShape->unk48, _mm_loadu_ps((const float*)&refNode->unk48));
                    _mm_storeu_ps(&triShape->unk58, _mm_loadu_ps((const float*)&refNode->unk58));
                    triShape->unk68 = refNode->unk68;

                    refNode = (Struct_1404ab410_refNode*)this->attachedGeometry;
                    triShape->unk78 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(refNode->unk78), kMask_AllA));

                    refNode = (Struct_1404ab410_refNode*)this->attachedGeometry;
                    triShape->unkA0 = refNode->unkA0;
                    triShape->unkA4 = refNode->unkA4;
                    triShape->unkA8 = refNode->unkA8;

                    refNode = (Struct_1404ab410_refNode*)this->attachedGeometry;
                    _mm_storeu_ps(&triShape->unk7C, _mm_loadu_ps((const float*)&refNode->unk7C));
                    _mm_storeu_ps(&triShape->unk8C, _mm_loadu_ps((const float*)&refNode->unk8C));
                    triShape->unk9C = refNode->unk9C;

                    refNode = (Struct_1404ab410_refNode*)this->attachedGeometry;
                    triShape->unkAC = refNode->unkAC;

                    refNode = (Struct_1404ab410_refNode*)this->attachedGeometry;
                    volatile long* newSkin = (volatile long*)refNode->unk130;
                    volatile long* curSkin = (volatile long*)triShape->unk130;
                    if (curSkin != newSkin) {
                        if (newSkin)
                            _InterlockedIncrement(newSkin + 2);
                        *(volatile long**)&triShape->unk130 = newSkin;
                        if (curSkin && _InterlockedExchangeAdd(curSkin + 2, -1) == 1)
                            ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)curSkin)->DeleteThis)(curSkin);  // class: GUESS (confidence: high) (read, not recorded)
                    }

                    this->vertexCount = outVertCount;
                }

                if (texSet && _InterlockedExchangeAdd(texSet + 2, -1) == 1)
                    ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)texSet)->DeleteThis)(texSet);  // class: GUESS (confidence: high) (read, not recorded)

                ScrapFree(outVertBuf);
            }

            ScrapFree(remapBuf);
            ScrapFree(outIdxBuf);
            ScrapFree(uvwBuf);
            ScrapFree(boneIdxBuf);
            ScrapFree(weightBuf);
            ScrapFree(normBuf);
            ScrapFree(posBuf);
            ScrapFree(idxBuf);
        }
    }

    ScrapFree(partActive);
}

// sub_1404acd40  name: BSTempEffectGeometryDecal::Get3D  // src: COMMONLIB (vtable slot 0x29)
BSGeometry* BSTempEffectGeometryDecal::Get3D_1404acd40() {
    SKD_FN(1404acd40);
    return this->decal;
}
