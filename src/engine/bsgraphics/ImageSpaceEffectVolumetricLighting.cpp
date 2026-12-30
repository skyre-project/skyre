// ImageSpaceEffectVolumetricLighting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectVolumetricLighting.h
#include "polymorphic_object.h"
#include "types/Struct_141550010.h"
#include "types/ImageSpaceEffectParam.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_14153d860.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectVolumetricLighting.h"
#include "types/ImageSpaceShaderParam.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141550010_unk148_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141550010_unk148_el {
    unsigned char shadowMatrix[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0xE8];
};
static_assert(sizeof(Struct_141550010_unk148_el) == 0xF0, "Struct_141550010_unk148_el layout");
}

namespace {
// Struct_14154fbc0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14154fbc0_data {
    unsigned char _pad_0[0x308];
    char* volumetricShader;  // 308  src: GUESS (low)
};
static_assert(sizeof(Struct_14154fbc0_data) == 0x310, "Struct_14154fbc0_data layout");
}

namespace {
// Struct_14154fbc0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154fbc0_node {
    unsigned char _pad_0[0x90];
    unsigned char imageSpaceEffect[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk98;                // 98
    unsigned char _pad_99[0xAF];
    int vertexConstantCount;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int pixelConstantCount;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154fbc0_node) == 0x164, "Struct_14154fbc0_node layout");
}

// Opaque_141550010_camMat: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141550010_camMat;

namespace {
// Struct_141550010_lightData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141550010_lightData {
    unsigned char _pad_0[0x11C];
    float directionX;                       // 11C  src: GUESS (low)
    float directionY;                       // 120  src: GUESS (low)
    float directionZ;                       // 124  src: GUESS (low)
};
static_assert(sizeof(Struct_141550010_lightData) == 0x128, "Struct_141550010_lightData layout");
}
extern "C" void* crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" char DAT_141b47970[];
extern "C" int DAT_1420d8eb0;
extern "C" char DAT_143335600[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" void* ImageSpaceShaderParam_ctor(char* self);  // 14152ae10
extern "C" long long ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, unsigned n);  // 141553df0
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* self, int a2);  // 141554f40
extern "C" unsigned long long ImageSpaceTexture_SetTextureDepthBuffer(void* self, unsigned a2);  // 141554f90
extern "C" void sub_141555130(char* a, unsigned int b);
namespace {

#pragma pack(push, 4)
struct PassSlot {
    void* f0;
    int f8;
    unsigned long long fc;
    unsigned int f14;
    char f18;
    char pad[7];

    __forceinline PassSlot() : f0(nullptr), f8(-1), fc(0), f14(0), f18(0) {}

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
#pragma pack(pop)

struct PassBuffer {
    char data[0x80];

    __forceinline PassBuffer() {
        ImageSpaceShaderParam_ctor(data);
    }

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct FloatElem {
    float v;
    static void* operator new[](size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

__forceinline void mm_free(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

}
extern "C" char* BSGraphics_State_FindCameraDataCache(void* self, uint64_t key, uint32_t flag);  // 14101ccb0
extern "C" void* D3DXMatrixTranspose_a9c78(void* pOut, const void* pM);  // 1415a9c78
extern "C" void* D3DXMatrixInverse(void* pOut, float* pDeterminant, const void* pM);  // 1415a9c72
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b1b0(ImageSpaceShaderParam* self, uint32_t index, const void* src, uint32_t size);  // 14152b1b0
extern "C" char DAT_1433363a0[];
extern "C" uint64_t DAT_1434364c0;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" float DAT_1434869a8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b4e100;
extern "C" float DAT_141b479c0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;
namespace {
struct Mat4x4 {
    __m128 r[4];
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14154fa30  name: ImageSpaceEffectVolumetricLighting::ResizeTail  // src: GUESS (confidence: medium) (ctor tail, pointer array resized to 3 entries)
// ImageSpaceEffectVolumetricLighting ctor tail: base init, vtable set, resize pointer array to 3 entries.
ImageSpaceEffectVolumetricLighting* ImageSpaceEffectVolumetricLighting::ResizeTail() {
    SKD_FN(14154fa30);
    try {
        this->Construct();
        *(char**)this = ImageSpaceEffectVolumetricLighting_vftable;
        if (this->effectTextures.capacity != 3) {
            // Shrink the array: clear slots past 3 and fix the count.
            if (this->effectTextures.freeIdx > 3) {
                unsigned short idx = 3;  // src: GUESS (medium)
                do {
                    void** arr = (void**)this->effectTextures.data;  // src: GUESS (medium)
                    if (arr[idx]) {
                        arr[idx] = 0;
                        --this->effectTextures.size;
                    }
                    ++idx;
                } while (idx < this->effectTextures.freeIdx);
                this->effectTextures.freeIdx = 3;
            }
            void** oldArr = (void**)this->effectTextures.data;  // src: GUESS (medium)
            this->effectTextures.capacity = 3;
            *(void**)&this->effectTextures.data = crt_NiMalloc(0x18);
            // Copy surviving entries into the new array.
            unsigned short i = 0;  // src: GUESS (medium)
            while (i < this->effectTextures.freeIdx) {
                void** newArr = (void**)this->effectTextures.data;  // src: GUESS (medium)
                newArr[i] = oldArr[i];
                ++i;
            }
            // Zero the newly added tail slots.
            unsigned short j = this->effectTextures.freeIdx;  // src: GUESS (medium)
            for (; j < this->effectTextures.capacity; ++j) {
                void** newArr = (void**)this->effectTextures.data;  // src: GUESS (medium)
                newArr[j] = 0;
            }
            crt_NiFree((char*)oldArr);
        }
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14154fb50  name: ImageSpaceEffectVolumetricLighting::Teardown  // src: GUESS (confidence: low) (vtable reset, then tail-call to ImageSpaceEffect::Teardown)
void ImageSpaceEffectVolumetricLighting::Teardown() {
    SKD_FN(14154fb50);
    // Reset the vtable pointer before releasing the held object.
    *(char**)this = ImageSpaceEffectVolumetricLighting_vftable;
    Struct_14153d860* holder = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
    char* held = (char*)holder->unk00;  // src: GUESS (medium)
    if (held) {
        ((PolymorphicObject*)held)->DeletingDtor(1);
        Struct_14153d860* holderAgain = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
        // Refcount-style counter: decrement only while the slot is still set.
        if (this->effectParams.freeIdx) {
            if (holderAgain->unk00)
                --this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
        }
        holderAgain->unk00 = 0;
    }
    this->ImageSpaceEffect::Destruct();
}

// sub_14154fbc0  name: ImageSpaceEffectVolumetricLighting::Setup  // src: GUESS (confidence: medium) (by vtable slot: slot 0x2 of ImageSpaceEffect; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14154fbc0: initializes shader/render pass state, allocates constant buffers, and binds resources
__int64 ImageSpaceEffectVolumetricLighting::Init(char* ctx__p /* src: GUESS (low) */) {
    ImageSpaceManager* ctx = (ImageSpaceManager*)ctx__p;
    SKD_FN(14154fbc0);
    ImageSpaceEffect_SetEffectCount(this, 1);

    PassSlot* slot1 = new PassSlot();  // src: GUESS (medium)
    this->SetEffectTexture(1, (char*)slot1, 0);
    unsigned int fmt = GetDepthStencilTarget_MAIN();  // src: GUESS (medium)
    ImageSpaceTexture_SetTextureDepthBuffer(slot1, fmt);
    sub_141555130((char*)slot1, 0);

    PassSlot* slot2 = new PassSlot();  // src: GUESS (medium)
    this->SetEffectTexture(2, (char*)slot2, 0);
    ImageSpaceTexture_SetTextureDepthBuffer(slot2, 2);
    sub_141555130((char*)slot2, 0);

    PassSlot* slot3 = new PassSlot();  // src: GUESS (medium)
    this->SetEffectTexture(0, (char*)slot3, 0);
    ImageSpaceTexture_SetTextureRenderTarget(slot3, g_Main_Swap_int ? 0x4F : 0x4D);

    ImageSpaceShaderParam* buf = (ImageSpaceShaderParam*)((new PassBuffer()));  // src: GUESS (medium)

    // walk ctx -> sub-object -> node; node is the base 0x90 before the inner pointer
    char* node_inner = ((Struct_14154fbc0_data*)ctx->effects.data)->volumetricShader;  // src: GUESS (low)
    Struct_14154fbc0_node* node = (Struct_14154fbc0_node*)(node_inner ? (node_inner - 0x90) : nullptr);  // src: GUESS (low)
    node->unk98 = 1;
    int count2 = node->pixelConstantCount;  // src: GUESS (low)
    int count1 = node->vertexConstantCount - 1;  // src: GUESS (low)

    {
        TagScope scope(0x21);
        mm_free(buf->vertexConstantGroup);
        mm_free(buf->pixelConstantGroup);
        if (count1 > 0) {
            buf->vertexConstantGroup = new FloatElem[4 * count1];
            buf->vertexConstantGroupSize = count1;
        }
        if (count2 > 0) {
            buf->pixelConstantGroup = new FloatElem[4 * count2];
            buf->pixelConstantGroupSize = count2;
        }
    }

    Struct_14153d860* dst = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
    if (this->effectParams.freeIdx == 0) {
        this->effectParams.freeIdx = 1;
        ++this->effectParams.size;
    } else if (dst->unk00 == nullptr) {
        ++this->effectParams.size;
    }
    dst->unk00 = buf;

    this->SetEffectInputs(0, 1, 2, 0, 0);
    __int64 nodeBase = node ? (__int64)&node->imageSpaceEffect : 0;  // src: GUESS (low)
    return this->SetEffect(0, nodeBase, buf, 0);
}

// sub_141550010  name: ImageSpaceEffectVolumetricLighting::UpdateParams  // src: GUESS (confidence: high) (by vtable slot: slot 0x7 of ImageSpaceEffect; 4 of 4 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141550010: configures shadow matrices, split constant, and light direction on constant buffer
char ImageSpaceEffectVolumetricLighting::SetupConstantBuffer() {
    SKD_FN(141550010);
    ImageSpaceShaderParam* cb = (ImageSpaceShaderParam*)(*(void**)this->effectParams.data);
    Opaque_141550010_camMat* camMat = (Opaque_141550010_camMat*)(BSGraphics_State_FindCameraDataCache(g_BSGraphics_ShadowSampleSet, g_ImageSpaceEffectVolumetricLighting_UpdateParams_qword, 0) + 0xB0);

    Mat4x4 matA;
    Mat4x4 matB;
    __m128 shadowMats[6];

    D3DXMatrixTranspose_a9c78(&matB, camMat);
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(cb, 0, &matB, 0x40);
    D3DXMatrixInverse(&matB, nullptr, camMat);
    D3DXMatrixTranspose_a9c78(&matA, &matB);
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(cb, 4, &matA, 0x40);

    Struct_141550010* shadowScene = (Struct_141550010*)*(char**)&g_pMainShadowSceneNode->sunShadowDirLight;
    float one = kFloat_1_copy10;
    float maxDist = g_BSShaderManager_Initialize_float_5;
    NiCamera* settings = g_pNiCamera;
    float nearDist = settings->viewFrustum.fNear;
    float farDist = settings->viewFrustum.fFar;

    float invCount = one / (float)shadowScene->splitCount;
    float p = crt_powf(maxDist / nearDist, invCount);
    float half = kFloat_0p5_copy2;
    float split = (p * nearDist) * (one - half) + (((maxDist - nearDist) * invCount + nearDist) * half);
    float param = ((farDist * split) - (farDist * nearDist)) / ((farDist - nearDist) * split);

    cb->SetPixelConstant(8, param, 0.0f, 0.0f, 0.0f);

    float offX = NiPoint3_ZERO + g_BSGraphics_UpdateCameraState_float;
    float offY = g_HighProcessData_ctor_float + g_BSGraphics_UpdateCameraState_float_2;
    float offZ = g_HighProcessData_ctor_float_2 + g_BSGraphics_UpdateCameraState_float_3;

    uint32_t count = shadowScene->splitCount;
    uint32_t limit = count < 2u ? count : 2u;
    if (limit != 0) {
        uint32_t i = 0;
        do {
            __m128* dst = &shadowMats[i * 3];
            char* src = (char*)((Struct_141550010_unk148_el*)shadowScene->unk148)[(size_t)i].shadowMatrix;

            __m128 rowX = _mm_loadu_ps((const float*)(src + 0x00));
            __m128 rowY = _mm_loadu_ps((const float*)(src + 0x10));
            __m128 rowZ = _mm_loadu_ps((const float*)(src + 0x20));
            __m128 rowW = _mm_loadu_ps((const float*)(src + 0x30));

            matA.r[0] = rowX;
            matA.r[1] = rowY;
            matA.r[2] = rowZ;
            matA.r[3] = rowW;

            float* r3f = (float*)&matA.r[3];
            r3f[0] = _mm_cvtss_f32(rowW) +
                     ((offX * _mm_cvtss_f32(rowX) + offY * _mm_cvtss_f32(rowY)) + offZ * _mm_cvtss_f32(rowZ));
            r3f[1] = r3f[1] +
                     ((offX * _mm_cvtss_f32(_mm_shuffle_ps(rowX, rowX, 0x55)) +
                       offY * _mm_cvtss_f32(_mm_shuffle_ps(rowY, rowY, 0x55))) +
                      offZ * _mm_cvtss_f32(_mm_shuffle_ps(rowZ, rowZ, 0x55)));
            r3f[2] = r3f[2] +
                     ((offX * _mm_cvtss_f32(_mm_shuffle_ps(rowX, rowX, 0xAA)) +
                       offY * _mm_cvtss_f32(_mm_shuffle_ps(rowY, rowY, 0xAA))) +
                      offZ * _mm_cvtss_f32(_mm_shuffle_ps(rowZ, rowZ, 0xAA)));
            r3f[3] = r3f[3] +
                     ((offX * _mm_cvtss_f32(_mm_shuffle_ps(rowX, rowX, 0xFF)) +
                       offY * _mm_cvtss_f32(_mm_shuffle_ps(rowY, rowY, 0xFF))) +
                      offZ * _mm_cvtss_f32(_mm_shuffle_ps(rowZ, rowZ, 0xFF)));

            D3DXMatrixTranspose_a9c78(&matB, &matA);
            memcpy_s(dst, 0x30, &matB, 0x30);

            ++i;
            uint32_t curCount = shadowScene->splitCount;
            uint32_t curLimit = curCount < 2u ? curCount : 2u;
            if (i >= curLimit)
                break;
        } while (true);
    }

    ImageSpaceShaderParam_SetPixelConstant_2b1b0(cb, 9, shadowMats, 0x60);

    Struct_141550010_lightData* lightData = (Struct_141550010_lightData*)*(char**)((char*)g_pMainShadowSceneNode->sunShadowDirLight + 0x48);
    cb->SetPixelConstant(0xF, lightData->directionX, lightData->directionY, lightData->directionZ, kFloat_0p41);

    return 1;
}

namespace {
// NiTPrimitiveArray<ImageSpaceEffectParam*>::SetAt, inlined by the effects' destructors
inline void SetEffectParam(clib::NiTArray<ImageSpaceEffectParam*>& params, unsigned int index, ImageSpaceEffectParam* param) {
    if (index >= params.freeIdx) {
        params.freeIdx = (unsigned short)(index + 1);
        if (param)
            ++params.size;
    } else if (params.data[index]) {
        if (!param)
            --params.size;
    } else if (param) {
        ++params.size;
    }
    params.data[index] = param;
}
// sub_141550420  name: ImageSpaceEffectVolumetricLighting::~ImageSpaceEffectVolumetricLighting  // src: GUESS (confidence: high) (sets vtable, releases +0x30 slot, calls ImageSpaceEffect::Teardown, optional sized free deleting dto)
// ImageSpaceEffectVolumetricLighting dtor body: vtbl set, slot release, base teardown, optional sized free.
}

// body: MUDCRAB (bsshader/ImageSpaceEffectVolumetricLighting_1550420.cpp)
ImageSpaceEffectVolumetricLighting* ImageSpaceEffectVolumetricLighting::DeletingDtor(unsigned int flag /* src: GUESS (medium) (bit 0 selects sized delete) */) {
    SKD_FN(141550420);
    *(void**)this = ImageSpaceEffectVolumetricLighting_vftable;
    ImageSpaceEffectParam* first = this->effectParams.data[0];
    if (first) {
        ((PolymorphicObject*)first)->DeletingDtor(1);
        SetEffectParam(this->effectParams, 0, nullptr);
    }
    this->ImageSpaceEffect::Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x90);
    return this;
}
