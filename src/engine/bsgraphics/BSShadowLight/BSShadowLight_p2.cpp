// BSShadowLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShadowLight.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSShadowLight.cpp.
#include "types/NiAVObject.h"
#include "types/BSCullingProcess.h"
#include "ref_release.h"
#include "ni_math.h"
#include "types/NiLight.h"
#include "types/BSShadowLight.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/NiCamera.h"
#include <math.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/BSShaderAccumulator.h"
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_g_pElem_el.h"
#include "types/NiAlphaAccumulator.h"

namespace {
// Struct_14155c750_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14155c750_base {
    unsigned char _pad_0[0xE0];
    void* cullingProcess;  // E0  src: GUESS (medium)
};
}

namespace {
// Struct_14155ca00_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14155ca00_this_el {
    unsigned char unk00[0xF0];  // 00
};
}

namespace {
// Struct_14155d110_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14155d110_this_el {
    unsigned char unk00[0xF0];  // 00
};
}

namespace {
// Struct_ViewOntoMap_BSGraphics_gRenderTargetManager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ViewOntoMap_BSGraphics_gRenderTargetManager {
    unsigned char _pad_0[0xCB0];
    unsigned char unkCB0[0x8];  // CB0
};
}

namespace {
// Struct_14155c990_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14155c990_data {
    unsigned char _pad_0[0x54];
    unsigned int shadowmapIndex;  // 54  src: GUESS (medium)
    unsigned char _pad_58[0x74];
    unsigned int fadeScale;  // CC  src: GUESS (low)
};
}

namespace {
// Struct_14155ca00_newCam: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155ca00_newCam {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14155ca00_newCam) == 0xC, "Struct_14155ca00_newCam layout");
}

namespace {
// Struct_14155c750_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155c750_data {
    unsigned char _pad_0[0x40];
    unsigned char camera[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char shadowAccumulator[0xC];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char renderTarget[0x4];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char shadowMapSlot[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14155c750_data) == 0x60, "Struct_14155c750_data layout");
}

namespace {
struct Struct_14155ca00_lightFrame;
}
namespace {
// Struct_14155ca00_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155ca00_data {
    unsigned char _pad_0[0x40];
    Struct_14155ca00_lightFrame* lightFrame;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14155ca00_data) == 0x48, "Struct_14155ca00_data layout");
}

namespace {
// Struct_14155ca00_unk1A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155ca00_unk1A0 {
    unsigned char _pad_0[0x174];
    float budgets;  // 174  src: GUESS (low)
};
static_assert(sizeof(Struct_14155ca00_unk1A0) == 0x178, "Struct_14155ca00_unk1A0 layout");
}

namespace {
// Struct_14155d110_unk1A8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14155d110_unk1A8 {
    unsigned char _pad_0[0x12C];
    char drawDecals;                        // 12C  src: GUESS (low) (field of BSShaderAccumulator)
    char drawBlendedDecals;                        // 12D  src: GUESS (low) (field of BSShaderAccumulator)
    unsigned char _pad_12E[0x22];
    int renderMode;  // 150  src: GUESS (low) (field of BSShaderAccumulator)
};
static_assert(sizeof(Struct_14155d110_unk1A8) == 0x154, "Struct_14155d110_unk1A8 layout");
}

namespace {
// Struct_14155cea0_cullState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155cea0_cullState {
    unsigned char _pad_0[0xAC];
    unsigned char customCullingData[0x73];          // AC  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasCustomCulling;               // 11F  src: GUESS (low)
};
static_assert(sizeof(Struct_14155cea0_cullState) == 0x120, "Struct_14155cea0_cullState layout");
}

namespace {
// Struct_14155cea0_renderState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155cea0_renderState {
    unsigned char _pad_0[0x11E];
    unsigned char unk11E;  // 11E
    unsigned char _pad_11F[0x30071];
    unsigned long long unk30190;  // 30190
};
static_assert(sizeof(Struct_14155cea0_renderState) == 0x30198, "Struct_14155cea0_renderState layout");
}

namespace {
struct Struct_14155cea0_sceneNode;
}

namespace {
// Struct_14155ca00_lightFrame: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155ca00_lightFrame {
    unsigned char _pad_0[0x48];
    float frameXx;                        // 48  src: GUESS (low)
    float frameXy;                        // 4C  src: GUESS (low)
    unsigned char _pad_50[0x4];
    float frameYx;                        // 54  src: GUESS (low)
    float frameYy;                        // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    float frameZx;                        // 60  src: GUESS (low)
    float frameZy;                        // 64  src: GUESS (low)
};
static_assert(sizeof(Struct_14155ca00_lightFrame) == 0x68, "Struct_14155ca00_lightFrame layout");
}

namespace {
// Struct_14155cea0_sceneEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155cea0_sceneEntry {
    unsigned char _pad_0[0x118];
    Struct_14155cea0_sceneNode* sceneNode;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_14155cea0_sceneEntry) == 0x120, "Struct_14155cea0_sceneEntry layout");
}

namespace {
// Struct_14155cea0_sceneNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155cea0_sceneNode {
    unsigned char _pad_0[0x18];
    void* accumNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14155cea0_sceneNode) == 0x20, "Struct_14155cea0_sceneNode layout");
}

namespace {
// Struct_14155d110_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155d110_obj {
    unsigned char _pad_0[0x148];
    long long activeShadowSceneNode;  // 148  src: GUESS (low) (field of BSShaderAccumulator)
};
static_assert(sizeof(Struct_14155d110_obj) == 0x150, "Struct_14155d110_obj layout");
}
typedef void (*VFv)(void*);
typedef void (*VFi)(void*, int);
extern "C" unsigned DAT_1420d8ff8;
namespace {
// Struct_14155ca00_camera: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14155ca00_camera {
    unsigned char _pad_0[0x48];
    float rotation;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x20];
    float posX;                        // 6C  src: GUESS (low)
    float posY;                        // 70  src: GUESS (low)
    float posZ;                        // 74  src: GUESS (low)
    unsigned char _pad_78[0xD8];
    unsigned viewFrustum;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155ca00_camera) == 0x154, "Struct_14155ca00_camera layout");
}
namespace {
// Struct_14155ca00_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14155ca00_slot {
    unsigned char _pad_0[0x1A0];
    void* camera;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A8[0x88];
    unsigned int unk230;                // 230
    unsigned int resolutionWidth;                // 234  src: GUESS (low)
    unsigned int resolutionHeight;                // 238  src: GUESS (low)
    unsigned int unk23C;                // 23C
};
static_assert(sizeof(Struct_14155ca00_slot) == 0x240, "Struct_14155ca00_slot layout");
}
extern "C" {
extern unsigned DAT_1433d3e90;
extern char* DAT_1433d3e80;  // table of 16-byte entries, pointer at +8
extern unsigned DAT_1420d9008;
extern float DAT_1420d9020;
extern MemoryManager DAT_14369a810;  // MemoryManager singleton
extern int DAT_14369ac98;  // MemoryManager once-init state
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void NiCamera_SetViewFrustum(char* self, const char* src);
void NiAVObject_Update(void* self, void* arg);
float crt_powf(float a, float b);
long _InterlockedIncrement(volatile long*);
long _InterlockedExchangeAdd(volatile long*, long);
}
#pragma intrinsic(_InterlockedIncrement)
#pragma intrinsic(_InterlockedExchangeAdd)
namespace {
// Struct_14155cea0_ctxSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14155cea0_ctxSrc {
    unsigned char _pad_0[0x40];
    unsigned long long camera;           // 40  src: GUESS (medium)
    unsigned long long shadowAccumulator;           // 48  src: GUESS (low)
    unsigned char _pad_50[0x90];
    unsigned long long cullingProcess;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14155cea0_ctxSrc) == 0xE8, "Struct_14155cea0_ctxSrc layout");
}
extern "C" void EmptyFunction_20980();  // 141520980
extern "C" void* BSCullingProcess_CullingContext_ctor(void*);  // 14152b6d0
extern "C" void BSCullingProcess_Process_2b740(void*, int, uint64_t);  // 14152b740
extern "C" char* DAT_1420d68b0[];
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() {}

    __forceinline ~SmartPtr() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((NiRefObject*)c)->DeleteThis();
        }
    }

    __forceinline void assign(RefObj* rhs) {
        RefObj* old = p;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement(&rhs->refCount);
            }
            p = rhs;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};

struct PassCtx {
    SmartPtr ptr00;                     // +0x00 (rbp-0x41)
    SmartPtr ptr08;                     // +0x08 (rbp-0x39)
    SmartPtr ptr10;                     // +0x10 (rbp-0x31)
    uint64_t pad18;                     // +0x18 (rbp-0x29)
    uint64_t pad20;                     // +0x20 (rbp-0x21)
    uint64_t field28;                   // +0x28 (rbp-0x19)
    uint64_t field30;                   // +0x30 (rbp-0x11)
    uint64_t field38;                   // +0x38 (rbp-0x09)
    SmartPtr ptr40;                     // +0x40 (rbp-0x01)
    uint64_t field48;                   // +0x48 (rbp+0x07)
    int32_t field50;                    // +0x50 (rbp+0x0f)
    int32_t pad54;                      // +0x54 (rbp+0x13)
    int32_t field58;                    // +0x58 (rbp+0x17)
    uint8_t pad5C;                      // +0x5c (rbp+0x1b)
    uint8_t field5D;                    // +0x5d (rbp+0x1c)
    uint8_t field5E;                    // +0x5e (rbp+0x1d)
    uint8_t field5F;                    // +0x5f (rbp+0x1e)
    uint8_t field60;                    // +0x60 (rbp+0x1f)

    __forceinline PassCtx() {
        BSCullingProcess_CullingContext_ctor(this);
    }
};

struct ArrayArg {
    uint64_t* data;
    uint64_t pad08;
    uint32_t size;
};

}
namespace {
// Struct_14155d110_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14155d110_slot {
    unsigned char _pad_0[0x1A8];
    void* accumulator;  // 1A8  src: GUESS (medium)
    unsigned char _pad_1B0[0x99];
    char isEnabled;  // 249  src: GUESS (low)
    unsigned char _pad_24A[0x6];
};
static_assert(sizeof(Struct_14155d110_slot) == 0x250, "Struct_14155d110_slot layout");
}

extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_1433d3e90;
extern "C" char* DAT_1433d3e80;
extern "C" void** BSShaderAccumulator_ctor(void** p, unsigned long long param_2, unsigned long long param_3, unsigned long long param_4);  // 14151dea0
extern "C" void BSShaderAccumulator_AccumulateSceneGraph(BSShaderAccumulator* p, void* q, int r);  // 14151e430
struct Mat {
    __m128 r[4];
};
extern "C" void BSGraphics_Renderer_SetClearColor(char* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" void BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(void* unused, int depthMode, int stencilOp, int stencilRef);  // 141015670
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" void BSGraphics_Renderer_ApplyState(char* self, char a2);  // 14100a050
extern "C" long long BSGraphics_Renderer_SubmitAccumulator(long long camera, long long accumulator, unsigned int flags);  // 141515230
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" void sub_14101c720(void* a1, const float* a2, const float* a3, const float* a4, const float* a5, void* a6,
                              const __m128* a7);
extern "C" Mat __vectorcall MatrixMultiply(Mat a, const float* b);  // 1404ae420
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" char DAT_1433363a0[];
extern "C" __m128 DAT_1420cffb0;
extern "C" __m128 DAT_1420cffe0;
extern "C" __m128 DAT_1420cfff0;
extern "C" __m128 DAT_1420d0000;
extern "C" void BSShadowLight_ClearShadowEntries(void* self, bool flag);  // 14155d970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct RefObj_14155d830 {
    void** vt;
    volatile long rc;
};
}
namespace {
// Struct_14155c990_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14155c990_slot {
    unsigned char _pad_0[0x54];
    unsigned int shadowmapIndex;                 // 54  src: GUESS (medium)
    unsigned int maskIndex;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14155c990_slot) == 0x60, "Struct_14155c990_slot layout");
}

// sub_14155c750  name: BSShadowLight::ClearShadowMapData  // src: LE_MAP (?ClearShadowMapData@BSShadowLight@@IAEXI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.1)
void BSShadowLight::ClearShadowMapData(unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(14155c750);
    unsigned long long entryOffset = (unsigned long long)idx * 0xf0;  // src: GUESS (medium) (byte offset of entry idx)
    if (*(int*)((char*)((Struct_14155c750_data*)this->shadowMapDataList.data)->renderTarget + entryOffset) != -1) {
        // clear this entry's bit in the global free mask
        g_BSShadowLight_int |= 1u << (*(unsigned*)((char*)((Struct_14155c750_data*)this->shadowMapDataList.data)->shadowMapSlot + entryOffset) & 0x1f);
        *(int*)((char*)((Struct_14155c750_data*)this->shadowMapDataList.data)->renderTarget + entryOffset) = -1;
        long long* refObj = *(long long**)((char*)((Struct_14155c750_data*)this->shadowMapDataList.data)->shadowAccumulator + entryOffset);  // src: GUESS (medium) (refcounted object at +0x48)
        if (refObj != 0) {
            *(long long*)((char*)((Struct_14155c750_data*)this->shadowMapDataList.data)->shadowAccumulator + entryOffset) = 0;
            if (_InterlockedExchangeAdd((long*)(refObj + 1), -1) == 1) ((NiRefObject*)refObj)->DeleteThis();
        }
        refObj = *(long long**)((char*)((Struct_14155c750_data*)this->shadowMapDataList.data)->camera + entryOffset);
        if (refObj != 0) {
            *(long long*)((char*)((Struct_14155c750_data*)this->shadowMapDataList.data)->camera + entryOffset) = 0;
            if (_InterlockedExchangeAdd((long*)(refObj + 1), -1) == 1) ((NiRefObject*)refObj)->DeleteThis();
        }
        char* base = (char*)this->shadowMapDataList.data;  // src: GUESS (medium) (array base, reloaded after release call)
        refObj = *(long long**)&((Struct_14155c750_base*)((char*)base + entryOffset))->cullingProcess;
        if (refObj != (long long*)this->cullingProcess) {
            if (refObj != 0) {
                // vtable slot 0x15 (offset 0xA8): deactivate the held object
                ((BSCullingProcess*)refObj)->vecDelDtor_15(1);  // class: GUESS (confidence: medium) (read, not recorded)
                base = (char*)this->shadowMapDataList.data;
            }
            *(long long*)&((Struct_14155c750_base*)((char*)base + entryOffset))->cullingProcess = 0;
        }
    }
}

// sub_14155ca00  name: BSShadowLight::UpdateShadowMapCameras  // src: GUESS (confidence: medium) (loops shadow slots, lazily creates NiCamera at slot+0x1A0, sets frustum and per-slot budget)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14155ca00: BSShadowLight: for each shadow-map slot (stride 0xF0 at a1+0x1A0) lazily creates its NiCamera,
// places/orients it from the light's frame, builds the frustum, and derives the per-slot update budget from the
// distance to a2.
void BSShadowLight::UpdateShadowMapCameras(float* target /* src: GUESS (low) */) {
    SKD_FN(14155ca00);
    unsigned slotIndex = 0;  // src: GUESS (high)
    if (g_ProcessPendingHandleQueue_BSTArrayBase == 0)
        return;
    float slotBudget[4];  // src: GUESS (medium)
    slotBudget[0] = 0.0f;
    slotBudget[3] = 0.0f;
    do {
        Struct_14155ca00_lightFrame* lightFrame = ((Struct_14155ca00_data*)this->shadowMapDataList.data)->lightFrame;  // src: GUESS (low)
        float frameXx = lightFrame->frameXx;  // src: GUESS (low)
        float frameYx = lightFrame->frameYx;  // src: GUESS (low)
        float frameZx = lightFrame->frameZx;  // src: GUESS (low)
        float frameXy = lightFrame->frameXy;  // src: GUESS (low)
        float frameYy = lightFrame->frameYy;  // src: GUESS (low)
        float frameZy = lightFrame->frameZy;  // src: GUESS (low)
        Struct_14155ca00_slot* slot = (Struct_14155ca00_slot*)&((Struct_14155ca00_this_el*)this)[slotIndex];  // src: GUESS (high)
        if (slot->camera == nullptr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            NiCamera* camMem = (NiCamera*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x188, 0, false);  // src: GUESS (medium)
            NiCamera* newCam = (NiCamera*)(camMem ? (char*)camMem->Construct() : 0);  // src: GUESS (medium)
            NiRefObject* oldCam = (NiRefObject*)slot->camera;  // src: GUESS (medium)
            if (((char*)oldCam) != (char*)newCam) {
                if (newCam)
                    _InterlockedIncrement((volatile long*)&*(int*)&newCam->_refCount);
                slot->camera = newCam;
                if (oldCam && _InterlockedExchangeAdd((volatile long*)&oldCam->_refCount, -1) == 1)
                    oldCam->DeleteThis();
            }
        }
        Struct_14155ca00_camera* camera = (Struct_14155ca00_camera*)slot->camera;  // src: GUESS (medium)
        float frustum[7];  // src: GUESS (medium)
        const unsigned* srcFrustum = &camera->viewFrustum;  // src: GUESS (medium)
        unsigned* dstFrustum = (unsigned*)frustum;  // src: GUESS (medium)
        for (int k = 0; k < 7; ++k)
            dstFrustum[k] = srcFrustum[k];
        float* entry = ((Struct_g_pElem_el*)g_pElem)[slotIndex].unk08;  // src: GUESS (medium)
        float scale = ((NiAVObject*)entry)->worldBound.radius;  // src: GUESS (low)
        float posX = ((NiAVObject*)entry)->worldBound.center.x - ((frameXx * scale) * 1.1f);  // src: GUESS (low)
        float posY = ((NiAVObject*)entry)->worldBound.center.y - ((frameYx * scale) * 1.1f);  // src: GUESS (low)
        float posZ = ((NiAVObject*)entry)->worldBound.center.z - ((frameZx * scale) * 1.1f);  // src: GUESS (low)
        camera->posX = posX;
        camera->posY = posY;
        camera->posZ = posZ;
        float cross3 = frameZy * frameYx - frameYy * frameZx;  // src: GUESS (low)
        float cross2 = frameZx * frameXy - frameXx * frameZy;  // src: GUESS (low)
        float cross1 = frameYy * frameXx - frameXy * frameYx;  // src: GUESS (low)
        camera = (Struct_14155ca00_camera*)slot->camera;
        float* rot = &camera->rotation;  // src: GUESS (medium)
        rot[0] = frameXx;
        rot[1] = frameXy;
        rot[2] = cross3;
        rot[3] = frameYx;
        rot[4] = frameYy;
        rot[5] = cross2;
        rot[6] = frameZx;
        rot[7] = frameZy;
        rot[8] = cross1;
        *((unsigned char*)&frustum[6]) = 1;
        frustum[4] = scale * 0.1f;
        frustum[5] = scale * 2.2f;
        frustum[0] = -scale;
        frustum[1] = scale;
        frustum[3] = -scale;
        frustum[2] = scale;
        NiCamera_SetViewFrustum((char*)slot->camera, (const char*)frustum);
        entry = ((Struct_g_pElem_el*)g_pElem)[slotIndex].unk08;
        float dxT = ((NiAVObject*)entry)->world.translate.x - ((NiAVObject*)target)->world.translate.x;  // src: GUESS (low)
        float dyT = ((NiAVObject*)entry)->world.translate.y - ((NiAVObject*)target)->world.translate.y;  // src: GUESS (low)
        float dzT = ((NiAVObject*)entry)->world.translate.z - ((NiAVObject*)target)->world.translate.z;  // src: GUESS (low)
        float scaleK = ffocusShadowMapDoubleEveryXUnit_Display;  // src: GUESS (low)
        float distance = sqrtf((dyT * dyT + dxT * dxT) + dzT * dzT);  // src: GUESS (medium)
        float excess = (scaleK * 4.0f - distance) / scaleK;  // src: GUESS (low)
        if (!(excess > 0.0f)) excess = 0.0f;
        float falloff = crt_powf(2.0f, excess);  // src: GUESS (low)
        float scaledBudget = falloff * 50.0f;  // src: GUESS (low)
        s64 limit = scaledBudget;  // src: GUESS (low)
        unsigned maxBudget = iShadowMapResolution_Display;  // src: GUESS (low)
        unsigned budget = limit;  // src: GUESS (low)
        slot->unk230 = 0;
        if (maxBudget < budget) budget = maxBudget;
        slot->resolutionWidth = budget;
        slot->unk23C = 0;
        slot->resolutionHeight = budget;
        float ratio = scaledBudget / (float)(long long)maxBudget;  // src: GUESS (low)
        if (ratio > 1.0f) {
            ((unsigned*)slotBudget)[1] = 0x3F800000;
            ((unsigned*)slotBudget)[2] = 0x3F800000;
        } else {
            slotBudget[1] = ratio;
            slotBudget[2] = ratio;
        }
        float* camBudget = &((Struct_14155ca00_unk1A0*)slot->camera)->budgets;  // src: GUESS (medium)
        camBudget[0] = slotBudget[0];
        camBudget[1] = slotBudget[1];
        camBudget[2] = slotBudget[2];
        camBudget[3] = slotBudget[3];
        u64 zeroArg = 0;  // src: GUESS (low)
        NiAVObject_Update(slot->camera, &zeroArg);
        ++slotIndex;
    } while (slotIndex < g_ProcessPendingHandleQueue_BSTArrayBase);
}

// sub_14155cea0  name: BSShadowLight::ProcessCullingPasses  // src: GUESS (confidence: medium) (builds a CullingContext, loops passArgs or scene node, calls BSCullingProcess::Process, increments c)
// sub_14155cea0: builds a render/shader pass context on the stack and dispatches sub_14152b740
void BSShadowLight::ProcessCullingPasses(void* ctxSrc__p, uint32_t* counter /* src: GUESS (medium) */, void* passArgs__p, int32_t extraFlags /* src: GUESS (low) */) {
    SKD_FN(14155cea0);
    Struct_14155cea0_ctxSrc* ctxSrc /* src: GUESS (low) */ = (Struct_14155cea0_ctxSrc*)ctxSrc__p;
    ArrayArg* passArgs /* src: GUESS (medium) */ = (ArrayArg*)passArgs__p;
    EmptyFunction_20980();

    PassCtx ctx;  // src: GUESS (medium) (pass context built on stack)
    ctx.ptr10.assign((RefObj*)ctxSrc->camera);
    ctx.ptr00.assign((RefObj*)ctxSrc->shadowAccumulator);

    uint32_t i = 0;  // src: GUESS (low) (loop index over passArgs)
    ctx.field50 = (*(uint8_t*)&this->portalStrict != 0) + 3;
    ctx.field60 = 0;

    Struct_14155cea0_renderState* renderState = (Struct_14155cea0_renderState*)ctxSrc->cullingProcess;  // src: GUESS (low)
    ctx.field28 = renderState ? renderState->unk30190 : 0;
    ctx.field5E = renderState ? renderState->unk11E : 0;
    ctx.field5D = this->GetIsDirectionalLight();

    Struct_14155cea0_cullState* cullState = (Struct_14155cea0_cullState*)ctxSrc->cullingProcess;  // src: GUESS (low)
    if (cullState->hasCustomCulling != 0) {
        ctx.field5F = 1;
        ctx.field38 = (uint64_t)&cullState->customCullingData;
    }
    ctx.field58 = extraFlags;

    if (passArgs) {
        // explicit pass list supplied by the caller
        if (passArgs->size > 0) {
            do {
                ctx.field30 = passArgs->data[i];
                BSCullingProcess_Process_2b740(&ctx, 2, 0);
                ++i;
            } while (i < passArgs->size);
        }
    } else {
        // no list: dispatch once against the scene accumulation node
        Struct_14155cea0_sceneEntry* sceneEntry = (Struct_14155cea0_sceneEntry*)g_pMainShadowSceneNode[*(int32_t*)&this->sceneGraphIndex];  // src: GUESS (low)
        Struct_14155cea0_sceneNode* sceneNode = sceneEntry->sceneNode;  // src: GUESS (low)
        RefObj* accumNode = (RefObj*)sceneNode->accumNode;  // src: GUESS (low)
        int32_t accumCount = this->sceneAccumArray.size;  // src: GUESS (medium)
        if (accumCount != 0) {
            accumNode = nullptr;
        }
        ctx.ptr40.assign(accumNode);
        ctx.field48 = accumCount ? (uint64_t)(&this->sceneAccumArray) : 0;
        BSCullingProcess_Process_2b740(&ctx, accumCount != 0, 0);
    }

    ++(*counter);
}

// sub_14155d110  name: BSShadowLight::UpdateShadowSlots  // src: GUESS (confidence: medium) (loops slots at stride 0xF0, lazily creates accumulator at +0x1A8 via BSShaderAccumulator::Ctor, then)
void BSShadowLight::UpdateShadowSlots() {
    SKD_FN(14155d110);
    for (unsigned int i = 0; i < g_ProcessPendingHandleQueue_BSTArrayBase; ++i)  // src: GUESS (high)
    {
        Struct_14155d110_slot* slot = (Struct_14155d110_slot*)&((Struct_14155d110_this_el*)this)[(size_t)i];  // src: GUESS (medium)
        slot->isEnabled = 1;
        Struct_14155d110_obj* obj = (Struct_14155d110_obj*)slot->accumulator;  // src: GUESS (low)
        if (!obj) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            volatile int* created = (volatile int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, 0);  // src: GUESS (medium)
            if (created)
                created = (volatile int*)BSShaderAccumulator_ctor((void**)created, 0x63, 0, 0);
            NiRefObject* prev = (NiRefObject*)slot->accumulator;  // src: GUESS (medium)
            if ((volatile int*)prev != created) {
                if (created)
                    _InterlockedIncrement((volatile long*)&((NiAlphaAccumulator*)created)->_refCount);
                *(volatile int**)&slot->accumulator = created;
                if (prev && _InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                    prev->DeleteThis();
            }
            ((Struct_14155d110_unk1A8*)slot->accumulator)->renderMode = 0xE;
            ((Struct_14155d110_unk1A8*)slot->accumulator)->drawDecals = 0;
            ((Struct_14155d110_unk1A8*)slot->accumulator)->drawBlendedDecals = 1;
            obj = (Struct_14155d110_obj*)slot->accumulator;
        }
        obj->activeShadowSceneNode = (*(long long*)&g_pMainShadowSceneNode);
        BSShaderAccumulator* current = (BSShaderAccumulator*)slot->accumulator;  // src: GUESS (medium)
        if (current)
            BSShaderAccumulator_AccumulateSceneGraph(current, *(void**)&((Struct_g_pElem_el*)g_pElem)[(size_t)i].unk08, 0);
    }
}

namespace {

struct ShadowMap {  // one of the light's shadow maps; src: COMMONLIB (BSShadowLight::ShadowmapDescriptor), FO4_PDB
    float lightTransform[4][4];         // 00  from the world to the map
    NiCamera* camera;                   // 40
    void* accumulator;                  // 48  BSShaderAccumulator
    unsigned _pad_50;
    int target;                         // 54  the texture array
    unsigned slice;                     // 58  and which one of its slices
    unsigned char _pad_5C[0x74];
    unsigned left, right, top, bottom;  // D0  the part of the slice that is used
    unsigned char _pad_E0[8];
    bool needsClearing;  // E8  src: GUESS (medium)
};
static_assert(offsetof(ShadowMap, left) == 0xD0 && offsetof(ShadowMap, needsClearing) == 0xE8, "ShadowmapDescriptor layout");

struct TargetProperties {  // BSGraphics::DepthStencilTargetProperties
    unsigned width, height;
    unsigned char _pad_8[8];
};

// DAT_1420d8ff8 has a bit for each slice that nobody uses.
__forceinline void TakeFreeSlice(ShadowMap* map) {
    const int kNone = -1, kShadowMaps = 4;
    if (map->target != kNone) return;
    map->target = kShadowMaps;
    unsigned slice = 0;
    if (g_BSShadowLight_int) {
        while (!(g_BSShadowLight_int & 1u << slice)) ++slice;
        g_BSShadowLight_int &= ~(1u << slice);
    }
    map->slice = slice;
}

// The view is upside down on the map. When the light needs only a part of the slice, the view is made larger, so that this part shows what the
// light sees.
clib::NiFrustum ViewOntoMap(const ShadowMap* map, bool usesPart) {
    clib::NiFrustum view = map->camera->viewFrustum;
    if (!usesPart) {
        const float top = view.fTop;
        view.fTop = view.fBottom;
        view.fBottom = top;
        return view;
    }
    const TargetProperties& target = ((const TargetProperties*)&((Struct_ViewOntoMap_BSGraphics_gRenderTargetManager*)BSGraphics_gRenderTargetManager)->unkCB0[0])[map->target];
    const float height = (float)target.height;
    const float viewHeight = height / (float)(map->top - map->bottom) * (view.fTop - view.fBottom);
    const float viewWidth = (float)target.width / (float)(map->right - map->left) * (view.fRight - view.fLeft);
    view.fRight = viewWidth + view.fLeft;
    view.fTop = view.fBottom - (float)map->bottom * viewHeight / height;
    view.fBottom = view.fTop + viewHeight;
    return view;
}

__forceinline Mat Load(const __m128& firstRow) {
    const __m128* const rows = &firstRow;
    return {{rows[0], rows[1], rows[2], rows[3]}};
}

}  // namespace

// sub_14155d270  name: BSShadowLight::RenderShadowMap  // src: LE_MAP (?RenderShadowMap@BSShadowLight@@QAEXAAUShadowMapData@1@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Draws what the light sees into one of its shadow maps, and works out how a place in the world gets to its place on the map.
// locals: src: GUESS (confidence: high) (named from their use)
void BSShadowLight::RenderShadowMap(
    void* shadowMap /* src: GUESS (high) */, unsigned* counter /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    SKD_FN(14155d270);
    using namespace ni_math;
    ShadowMap* const map = (ShadowMap*)shadowMap;
    if (NiRefObject** const drawn = (NiRefObject**)this->sceneAccumArray.data) {
        const unsigned count = this->sceneAccumArray.size;
        for (unsigned i = 0; i < count; ++i)
            if (drawn[i]) refs::Release(drawn[i]);
        this->sceneAccumArray.size = 0;
    }
    ++*counter;
    TakeFreeSlice(map);
    BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 1.0f, 1.0f, 1.0f, 1.0f);
    if (map->needsClearing) {
        BSGraphics_RenderTargetManager_SetCurrentDepthStencilTarget(BSGraphics_gRenderTargetManager, map->target, 1, map->slice);
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);
        BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
    }
    const unsigned kShadowMap = 1 << 10;  // src: GUESS (medium)
    BSGraphics_Renderer_SubmitAccumulator((long long)map->camera, (long long)map->accumulator, flags | kShadowMap);
    BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);

    const NiCamera* const camera = map->camera;
    const bool isParallel = camera->viewFrustum.bOrtho;
    clib::NiFrustum view = ViewOntoMap(map, isParallel && !this->GetIsParabolicLight());
    const Point3 forward = Column(camera->world.rotate, 0);
    const Point3 up = Column(camera->world.rotate, 1);
    const Point3 right = Column(camera->world.rotate, 2);
    const __m128 viewport = _mm_setr_ps(0.0f, 1.0f, 1.0f, 0.0f);
    sub_14101c720(g_BSGraphics_ShadowSampleSet, &camera->world.translate.x, &forward.x, &up.x, &right.x, &view, &viewport);

    // The matrices that this has made are for a camera at 0.
    Mat toCamera = Load(g_BSGraphics_UpdatePerFrameConstants_vector);
    Mat toMap = Load(g_BSGraphics_UpdatePerFrameConstants_float);
    if (isParallel && !this->GetIsParabolicLight()) {
        const float fromCenterToCorner[4][4] = {{0.5f, 0.0f, 0.0f, 0.0f}, {0.0f, 0.5f, 0.0f, 0.0f}, {0.0f, 0.0f, 1.0f, 0.0f}, {0.5f, 0.5f, 0.0f, 1.0f}};
        toMap = MatrixMultiply(toMap, fromCenterToCorner[0]);
    }
    const Point3& at = camera->world.translate;
    toCamera.r[3] = _mm_setr_ps(-Dot(at, right), -Dot(at, up), -Dot(at, forward), ((const float*)&g_BSGraphics_UpdatePerFrameConstants_vector_2)[3]);
    const Mat result = MatrixMultiply(toCamera, (const float*)&toMap);
    for (int row = 0; row < 4; ++row) _mm_storeu_ps(map->lightTransform[row], result.r[row]);
}

// sub_14155d7f0  name: BSShadowLight::~BSShadowLight  // src: GUESS (confidence: high) (Destructor shape: runs cleanup with flag, destroys member at +0x10, tail-calls base dtor; pairs with)
// sub_14155d7f0: dtor-style thunk: sub_14155d970(this,1); member dtor at +0x10; tail-jmp sub_140ce0f30(this)
void BSShadowLight::Destruct_14155d7f0() {
    SKD_FN(14155d7f0);
    try {
        BSShadowLight_ClearShadowEntries(this, true);
        // member at +0x10 is the luminance float
        BSTArrayBase_dtor_e0ca0(&this->luminance);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(this);
}

// sub_14155d830  name: BSShadowLight::ReleaseRefs  // src: GUESS (confidence: medium) (decrements two refcounted members at +0x48 and +0x40, disposes on last ref; called from destructors)
// Releases refcounted ptrs at +0x48 and +0x40 (dispose via vtbl slot 1 on last ref).
void BSShadowLight::ReleaseRefs() {
    SKD_FN(14155d830);
    try {
        NiLight* lightRef = this->light;  // src: GUESS (high)
        if (lightRef) {
            if (_InterlockedExchangeAdd(&*(volatile long*)&lightRef->_refCount, -1) == 1)
                lightRef->DeleteThis();
        }
        // +0x40 is typed as uint32 in the header, so it is read through a raw pointer cast.
        RefObj_14155d830* ref40 = *(RefObj_14155d830**)&this->lensFlareIndex;  // src: GUESS (low)
        if (ref40) {
            if (_InterlockedExchangeAdd(&ref40->rc, -1) == 1)
                ((NiRefObject*)ref40)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

// sub_14155c990  name: BSShadowLight::ReturnShadowmaps  // src: COMMONLIB (vtable slot 0xc: virtual void ReturnShadowmaps())
// sub_14155c990 -- release every bound slot of an 0xF0-byte slot array (count +0x140, array +0x148): for a slot
// whose handle (+0x54) is set, return its index bit (+0x58) to the free mask DAT_1420d8ff8, clear the handle to -1
// and reset its +0xCC float to 1.0.
void BSShadowLight::ReturnShadowmaps() {
    SKD_FN(14155c990);
    // Each shadow map slot is 0xF0 bytes; walk them up to the bound count.
    for (unsigned int i = 0; i < this->shadowMapCount; ++i) {  // src: GUESS (high) (loop index over shadowMapCount)
        u64 off = 0xF0ULL * i;  // src: GUESS (medium) (byte offset of slot i)
        Struct_14155c990_slot* slot = (Struct_14155c990_slot*)((char*)this->shadowMapDataList.data + off);  // src: GUESS (medium) (pointer to slot i)
        if (slot->shadowmapIndex != 0xFFFFFFFFu) {
            (*(unsigned int*)&g_BSShadowLight_int) |= 1u << slot->maskIndex;
            ((Struct_14155c990_data*)((char*)this->shadowMapDataList.data + off))->shadowmapIndex = 0xFFFFFFFFu;
            ((Struct_14155c990_data*)((char*)this->shadowMapDataList.data + off))->fadeScale = 0x3F800000u;  // 1.0f
        }
    }
}

// sub_141588e20  name: BSShadowLight::GetIsOmniLight  // src: COMMONLIB (vtable slot 0x8)
bool BSShadowLight::GetIsOmniLight_141588e20() {
    SKD_FN(141588e20);
    return this->shadowMapCount == 2;
}
