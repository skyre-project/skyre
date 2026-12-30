// ImageSpaceEffectDepthOfField: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectDepthOfField.h
#include <float.h>
#include "types/MemoryManager.h"
#include "types/NiCamera.h"
#include "types/ImageSpaceEffectParam.h"
#include "types/Struct_14153d860.h"
#include "types/Struct_1415512f0.h"
#include "types/ImageSpaceEffectOptionBlock.h"
#include "types/ImageSpaceEffectTextureSlotBlock.h"
#include "types/Struct_1414ea2d0.h"
#include "types/Struct_14043c9d0.h"
#include "types/Struct_141554f40.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectDepthOfField.h"
#include "types/BSTriShape.h"
#include <stdint.h>
#include "types/ImageSpaceShaderParam.h"
#include "types/ImageSpaceManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_141551b90.h"

namespace {
// Struct_ImageSpaceManager_underwaterBaseData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ImageSpaceManager_underwaterBaseData {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40
};
}

namespace {
// Struct_1415504c0_Entry_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1415504c0_Entry_a2 {
    unsigned char _pad_0[0x28];
    long long table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1415504c0_Entry_a2) == 0x30, "Struct_1415504c0_Entry_a2 layout");
}

namespace {
// Struct_1415509a0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415509a0_data {
    unsigned char _pad_0[0x1];
    unsigned char hasSecondStage[0x1];           // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasThirdStage[0x1];           // 02  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasFourthStage[0x1];           // 03  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char hasFifthStage[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415509a0_data) == 0x8, "Struct_1415509a0_data layout");
}

namespace {
// Struct_141551aa0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141551aa0_data {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* ownedTexture;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141551aa0_data) == 0x28, "Struct_141551aa0_data layout");
}

namespace {
// Struct_1415509a0_lastEffect: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415509a0_lastEffect {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_1415509a0_lastEffect) == 0x50, "Struct_1415509a0_lastEffect layout");
}

namespace {
// Struct_141550d20_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141550d20_rec {
    unsigned char _pad_0[0x90];
    unsigned char effect[0xB8];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int vsConstantCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int psConstantCount;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_141550d20_rec) == 0x164, "Struct_141550d20_rec layout");
}

namespace {
// Struct_141550d20_rec2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141550d20_rec2 {
    unsigned char _pad_0[0x90];
    unsigned char effect[0xB8];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int vsConstantCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int psConstantCount;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_141550d20_rec2) == 0x164, "Struct_141550d20_rec2 layout");
}

namespace {
// Struct_141550d20_rec3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141550d20_rec3 {
    unsigned char _pad_0[0x90];
    unsigned char effect[0xB8];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int vsConstantCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int psConstantCount;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_141550d20_rec3) == 0x164, "Struct_141550d20_rec3 layout");
}

namespace {
// Struct_141550d20_rec4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141550d20_rec4 {
    unsigned char _pad_0[0x90];
    unsigned char effect[0xB8];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int vsConstantCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int psConstantCount;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_141550d20_rec4) == 0x164, "Struct_141550d20_rec4 layout");
}
struct NiCamera;
struct Opaque_141551820_tex108Ptr;

// Opaque_1415509a0_effectParam1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415509a0_effectParam1;

// Opaque_1415509a0_effectParam3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415509a0_effectParam3;

// Opaque_1415509a0_effectParam4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415509a0_effectParam4;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(void* p);  // 140eaca30
extern "C" void EHVectorConstructorIterator(void* base, unsigned long long, unsigned long long, void* ctor, void* dtor);  // 1415a7fc4
extern "C" void ImageSpaceTexture_ctor();  // 14043df10
extern "C" __int64 ReleaseRefCountedSlot_54ed0(volatile long** refSlot);  // 141554ed0
extern "C" char vtbl_141b47fb0[];
extern "C" char vtbl_141b48018[];
extern "C" unsigned DAT_1434364cc;
extern "C" unsigned DAT_1434364d0;
extern "C" unsigned DAT_1434364d4;
extern "C" unsigned DAT_1434364d8;
extern "C" unsigned DAT_1434364dc;
extern "C" unsigned DAT_1434364e0;
extern "C" unsigned DAT_1434364e4;
extern "C" unsigned DAT_1420d8f20;
extern "C" unsigned DAT_1420d8f38;
extern "C" unsigned DAT_1420d8f50;
extern "C" unsigned DAT_1420d8f68;
extern "C" unsigned DAT_1420d8f80;
extern "C" unsigned DAT_1420d8f98;
extern "C" unsigned DAT_1420d8fb0;
extern "C" unsigned char DAT_1420d8ed8;
namespace {
// NiTPrimitiveArray<T> field layout: vtable, data, capacity(u16), size(u16), count(u16), growBy(u16)
struct ArrayHdr {
    void* vtbl;
    char* data;
    unsigned short cap;
    unsigned short size;
    unsigned short count;
    unsigned short grow;
};

// NiTPrimitiveArray<bool>::SetAt
__forceinline void SetBool(ArrayHdr* a /* src: GUESS (high) */, unsigned short idx /* src: GUESS (high) */,
                           bool value /* src: GUESS (high) */) {
    char* d = a->data;  // src: GUESS (medium)
    if (a->size > idx) {
        if (value ? d[idx] == 0 : d[idx] != 0) {
            if (value)
                ++a->count;
            else
                --a->count;
        }
    } else {
        a->size = idx + 1;
        if (value)
            ++a->count;
    }
    d[idx] = value;
}
}
extern "C" void BSGraphics_Renderer_ApplyState(long long self, char flag);  // 14100a050
extern "C" void BSGraphics_Renderer_SetClearColor(char* self, float r, float g, float b, float a);  // 14100a3f0
extern "C" float BSGraphics_Renderer_RestorePreviousClearColor(char* a);  // 14100a460
extern "C" unsigned BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" void BSGraphics_Renderer_SetRenderTarget(void* unused, unsigned slot, int v, int mode, char flush);  // 1410155b0
extern "C" unsigned* BSGraphics_RenderTargetManager_SetCurrentRenderTarget(void* self, int a2, int a3, char flush);  // 141015730
extern "C" int sub_1415404b0(void* self, int a2, int a3, int a4, bool a5);
extern "C" unsigned int sub_1415550b0(char* a);
extern "C" char DAT_1420d8ce0;
extern "C" char DAT_1420d8f08;
extern "C" char DAT_143331f40[];
extern "C" char DAT_143335600[];
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" {
long long ImageSpaceEffect_SetEffectCount(void* pass, unsigned n);
void ImageSpaceShaderParam_SetBlurClearMode(void* t);
void* ImageSpaceShaderParam_SetPixelConstant_2b1b0(void* t, int idx, const void* src, int n);
long long ImageSpaceEffect_SetEffect(void* pass, long long idx, long long tex, void* target, unsigned flag);
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);

extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char DAT_1420d7410[];
}
namespace {
// allocates and initialises one 0x80-byte render target description; null on allocation failure
__forceinline void* NewTarget() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ImageSpaceShaderParam* mem = (ImageSpaceShaderParam*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium)
    void* t;  // src: GUESS (medium)
    if (mem)
        t = mem->Construct();
    else
        t = 0;
    return t;
}
// entry of a texture-like record from the view table at a2->+0x28, by its number; the record sits 0x90 into the object
__forceinline long long Entry(Struct_1415504c0_Entry_a2* a2, unsigned index) {
    long long* tbl = (long long*)a2->table;
    return tbl[index];
}
}
extern "C" void ImageSpaceEffectDepthOfField_SetShaderParams(ImageSpaceEffect* self);  // 141551b90
extern "C" void ImageSpaceTexture_GetDimensions(void* self, int* outFirst, int* outSecond);  // 141555030
extern "C" float DAT_141829400;
extern "C" float DAT_141b48068;
extern "C" float DAT_141b5be28;
extern "C" int DAT_1420d69d8;
extern "C" NiCamera* DAT_1433d3d28;
extern "C" float DAT_143436490;
extern "C" float DAT_143436494;
extern "C" float DAT_143436498;
extern "C" float DAT_14343649c;
extern "C" float DAT_1434364a0;
extern "C" float DAT_1434364a4;
extern "C" float DAT_1434364a8;
extern "C" float DAT_143698f10;
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" unsigned int GetGlobal_3c8f0();  // 14153c8f0
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(Struct_141554f40* self, int value);
extern "C" unsigned long long ImageSpaceTexture_SetTextureDepthBuffer(void* self, unsigned value /* src: GUESS (low) */);  // 141554f90
namespace {

struct PassObj {
    char pad0[0x48];
    void** slots;                       // +0x48
    uint16_t cap;                       // +0x50
    uint16_t endIdx;                    // +0x52
    uint16_t usedCount;                 // +0x54
    char pad56[0x98 - 0x56];
    char* unk98;  // +0x98
    char padA0[0xA8 - 0xA0];
    char texA8[0x20];                   // +0xA8
    char texC8[0x20];                   // +0xC8
    char texE8[0x20];                   // +0xE8
    char tex108[0x20];                  // +0x108
    char tex128[0x20];                  // +0x128
};

// Stores a texture into a stage slot and keeps endIdx / usedCount in sync.
__forceinline void SetSlot(PassObj* self, uint16_t idx, void* ptr) {
    if (self->endIdx <= idx) {
        self->endIdx = idx + 1;
        if (ptr) {
            self->usedCount++;
        }
        self->slots[idx] = ptr;
    } else {
        void* old = self->slots[idx];
        if (ptr) {
            if (!old) {
                self->usedCount++;
            }
        } else {
            if (old) {
                self->usedCount--;
            }
        }
        self->slots[idx] = ptr;
    }
}

}
extern "C" void ImageSpaceTexture_ClearTexture(void*);  // 1415550d0
struct ImageSpaceManager;
namespace {
// Struct_141551270_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141551270_sub {
    unsigned char _pad_0[0x40];
    float strength;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141551270_sub) == 0x48, "Struct_141551270_sub layout");
}
namespace {
// Struct_141551b90_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141551b90_data {
    unsigned char _pad_0[0x20];
    void* shaderParam;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141551b90_data) == 0x28, "Struct_141551b90_data layout");
}

// sub_1415504c0  name: ImageSpaceEffectDepthOfField::ImageSpaceEffectDepthOfField  // src: GUESS (confidence: high) (constructor body: base ctor call, vtable stores, array resizes, flag defaults, global DoF settings c)
// sub_1415504c0: ImageSpaceEffectDepthOfField constructor. Base ctor, NiTPrimitiveArray<bool> member at +0x90, four
// 0x20-byte members at +0xc8, resize of the effect pointer array (+0x40) to 7 and of the bool array to 5, flag
// defaults [1,1,1,0,0], then copies seven shared settings into the global DoF block.
ImageSpaceEffectDepthOfField* ImageSpaceEffectDepthOfField::Construct() {
    SKD_FN(1415504c0);
    try {
        this->ImageSpaceEffect::Construct();
        ArrayHdr* flags = (ArrayHdr*)&this->options;  // src: GUESS (medium) bool array at +0x90 [retyped member ImageSpaceEffectDepthOfField::options (member, the array header at +0x90): GUESS (confidence: medium), read off the code]
        ArrayHdr* effects = (ArrayHdr*)&this->effectTextures.__vftable;  // src: GUESS (medium) effect pointer array at +0x40
        *(unsigned*)&this->options.capacity = 0;
        *(unsigned*)&this->options.size = 0x10000;
        this->options.data = nullptr;
        flags->vtbl = vtbl_141b47fb0;
        *(void**)this = vtbl_141b48018;
        *(void**)&this->maskBuffer.texture = 0;
        this->maskBuffer.renderTarget = 0xFFFFFFFFu;
        *(unsigned long long*)&this->maskBuffer.depthBuffer = 0;
        this->maskBuffer.clampMode = 0;
        *(char*)&this->maskBuffer.isAcquired = 0;
        EHVectorConstructorIterator(this->buffers, 0x20, 4, (void*)ImageSpaceTexture_ctor, (void*)ReleaseRefCountedSlot_54ed0);
        *(char*)&this->enabled = 1;

        // effect pointer array SetSize(7)
        if (effects->cap != 7) {
            if (effects->size > 7) {
                unsigned short i = 7;  // src: GUESS (medium) loop index
                do {
                    void** d = (void**)effects->data;  // src: GUESS (medium)
                    if (d[i]) {
                        d[i] = 0;
                        --effects->count;
                    }
                    ++i;
                } while (i < effects->size);
                effects->size = 7;
            }
            void** old = (void**)effects->data;  // src: GUESS (medium) previous storage
            effects->cap = 7;
            effects->data = (char*)crt_NiMalloc(0x38);
            unsigned short j = 0;  // src: GUESS (medium) copy index
            unsigned short sz = effects->size;  // src: GUESS (medium) live size during copy
            if (sz) {
                do {
                    ((void**)effects->data)[j] = old[j];
                    ++j;
                    sz = effects->size;
                } while (j < sz);
            }
            for (; sz < effects->cap; ++sz)
                ((void**)effects->data)[sz] = 0;
            crt_NiFree(old);
        }

        // bool array SetSize(5)
        if (flags->cap != 5) {
            if (flags->size > 5) {
                unsigned short i = 5;  // src: GUESS (medium) loop index
                do {
                    char* d = flags->data;  // src: GUESS (medium)
                    if (d[i]) {
                        d[i] = 0;
                        --flags->count;
                    }
                    ++i;
                } while (i < flags->size);
                flags->size = 5;
            }
            char* old = flags->data;  // src: GUESS (medium) previous storage
            flags->cap = 5;
            flags->data = (char*)crt_NiMalloc(5);
            unsigned short j = 0;  // src: GUESS (medium) copy index
            unsigned short sz = flags->size;  // src: GUESS (medium) live size during copy
            if (sz) {
                do {
                    flags->data[j] = old[j];
                    ++j;
                    sz = flags->size;
                } while (j < sz);
            }
            for (; sz < flags->cap; ++sz)
                flags->data[sz] = 0;
            crt_NiFree(old);
        }

        SetBool(flags, 0, true);
        SetBool(flags, 1, true);
        SetBool(flags, 2, true);
        SetBool(flags, 3, false);
        SetBool(flags, 4, false);

        g_ImageSpaceEffectDepthOfField_float_8 = fDynamicDOFNearDist_Display;
        g_ImageSpaceEffectDepthOfField_float_9 = fDynamicDOFFarDist_Display;
        g_ImageSpaceEffectDepthOfField_float_10 = fDynamicDOFNearRange_Display;
        g_ImageSpaceEffectDepthOfField_float_11 = fDynamicDOFFarRange_Display;
        g_ImageSpaceEffectDepthOfField_float_12 = fDynamicDOFNearBlur_Display;
        g_ImageSpaceEffectDepthOfField_float_13 = fDynamicDOFFarBlur_Display;
        g_InitGameUIAndAudioState_float = fDynamicDOFBlurMultiplier_Display;
        *(char*)&this->active = bDoDepthOfField_Imagespace;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1415509a0  name: ImageSpaceEffectDepthOfField::Render  // src: COMMONLIB (vtable slot 0x1: void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param) override)
// sub_1415509a0: executes multi-stage render pass sequence (stages 0..4) and resets state
void ImageSpaceEffectDepthOfField::Render(BSTriShape* shape /* src: GUESS (high) */, ImageSpaceEffectParam* param /* src: GUESS (high) */) {
    SKD_FN(1415509a0);
    this->BorrowTextures(param);

    if (*(char*)this->options.data) {
        this->ApplyEffectTextures(0);
        this->UpdateParams(param);
        ImageSpaceEffectParam* effectParam0 = (ImageSpaceEffectParam*)*(void**)this->effectParams.data;  // src: GUESS (medium) (first effect param, stage 0)
        this->SetRenderStates(effectParam0);
        ImageSpaceEffect* effect0 = (ImageSpaceEffect*)*(char**)this->effects.data;  // src: GUESS (medium) (first effect, stage 0)
        char savedUnk88 = *(char*)&effect0->usesDynamicResolution;  // src: GUESS (low) (saved flag restored after render)
        *(char*)&effect0->usesDynamicResolution = this->usesDynamicResolution;
        (*(const ImageSpaceEffect_vtbl**)effect0)->Render(effect0, shape, effectParam0);
        *(char*)&effect0->usesDynamicResolution = savedUnk88;
        this->RestoreRenderStates(effectParam0);
    }

    BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, -1, 3, 1);

    ImageSpaceEffect* lastEffect = nullptr;  // src: GUESS (medium) (effect used for the final post step)
    if ((*((char*)((Struct_1415509a0_data*)this->options.data)->hasSecondStage)) != 0) {
        ImageSpaceManager* mgr = ImageSpaceManager_pInstance;  // src: GUESS (medium) (manager singleton used for the gated check)
        unsigned char flag;  // src: GUESS (medium) (cached byte from manager, selects slot)
        int slot;  // src: GUESS (medium) (slot id chosen from flag)
        if (!bDOFBilateralBlur_Display || (flag = mgr->usesLDR, slot = flag ? 0x19 : 0x1A, !sub_1415404b0(mgr->BSImagespaceShaderISVolumetricLightingBlurHCS, slot, slot, (flag != 0) + 0x16, this->usesDynamicResolution)) || !bDOFBilateralBlur_Display) {
            this->ApplyEffectTextures(1);
            this->UpdateParams(param);
            Opaque_1415509a0_effectParam1* effectParam1 = ((Opaque_1415509a0_effectParam1*)this->effectParams.data[1]);  // src: GUESS (medium) (effect param, stage 1)
            this->SetRenderStates(effectParam1);
            ImageSpaceEffect* effect1 = this->effects.data[1];  // src: GUESS (medium) (effect, stage 1)
            (*(const ImageSpaceEffect_vtbl**)effect1)->Render(effect1, shape, effectParam1);
            this->RestoreRenderStates(effectParam1);
        }
    }

    if ((*((char*)((Struct_1415509a0_data*)this->options.data)->hasThirdStage)) != 0) {
        this->ApplyEffectTextures(2);
        this->UpdateParams(param);
        void* effectParam2 = this->effectParams.data[2];  // src: GUESS (medium) (effect param, stage 2)
        this->SetRenderStates(effectParam2);
        lastEffect = this->effects.data[2];
        *(char*)&lastEffect->usesDynamicResolution = this->usesDynamicResolution;
        (*(const ImageSpaceEffect_vtbl**)lastEffect)->Render(lastEffect, shape, effectParam2);
        this->RestoreRenderStates(effectParam2);
    }

    if ((*((char*)((Struct_1415509a0_data*)this->options.data)->hasFourthStage)) != 0) {
        this->ApplyEffectTextures(3);
        this->UpdateParams(param);
        Opaque_1415509a0_effectParam3* effectParam3 = ((Opaque_1415509a0_effectParam3*)this->effectParams.data[3]);  // src: GUESS (medium) (effect param, stage 3)
        this->SetRenderStates(effectParam3);
        lastEffect = this->effects.data[3];
        *(char*)&lastEffect->usesDynamicResolution = this->usesDynamicResolution;
        (*(const ImageSpaceEffect_vtbl**)lastEffect)->Render(lastEffect, shape, effectParam3);
        this->RestoreRenderStates(effectParam3);
    }

    if ((*((char*)((Struct_1415509a0_data*)this->options.data)->hasFifthStage)) != 0) {
        this->ApplyEffectTextures(4);
        this->UpdateParams(param);
        Opaque_1415509a0_effectParam4* effectParam4 = ((Opaque_1415509a0_effectParam4*)this->effectParams.data[4]);  // src: GUESS (medium) (effect param, stage 4)
        this->SetRenderStates(effectParam4);
        lastEffect = this->effects.data[4];
        *(char*)&lastEffect->usesDynamicResolution = this->usesDynamicResolution;
        (*(const ImageSpaceEffect_vtbl**)lastEffect)->Render(lastEffect, shape, effectParam4);
        this->RestoreRenderStates(effectParam4);
    }

    this->ReturnTextures();
    BSGraphics_State_FlushDeferredState(0);

    if (g_UnderwaterScreenSplitter_Render_flag == 1 && lastEffect) {
        BSGraphics_Renderer_SetClearColor(BSGraphics_gRenderer, 0.0f, 0.0f, 0.0f, 0.0f);
        BSGraphics_RenderTargetManager_SetCurrentRenderTarget(BSGraphics_gRenderTargetManager, 0x0C, 0, 1);
        BSGraphics_Renderer_ApplyState((long long)BSGraphics_gRenderer, 0);
        BSGraphics_Renderer_RestorePreviousClearColor(BSGraphics_gRenderer);
        g_UnderwaterScreenSplitter_Render_flag = 0;
        unsigned int targetId = sub_1415550b0(*(char**)*(void**)&lastEffect->effectTextures.data);  // src: GUESS (low) (id read from post-effect target)
        BSGraphics_Renderer_SetRenderTarget(BSGraphics_gRenderTargetManager, 0, targetId, 3, 1);
    }
}

// sub_141550d20  name: ImageSpaceEffectDepthOfField::Setup  // src: COMMONLIB (vtable slot 0x2: void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141550d20: builds the 5-attachment render pass / render target set: for each attachment allocates a
// 0x80-byte target description (sub_14152ae10), sizes it from the source texture entry (manager->+0x28 table)
// and registers it in the pass object a1 (slot array at +0x30, slot count +0x3A, live count +0x3C),
// together with its subpass descriptors.
void ImageSpaceEffectDepthOfField::Setup(ImageSpaceManager* a2__p, ImageSpaceEffectParam* param) {
    SKD_FN(141550d20);
    long long manager = (long long)a2__p;
    ImageSpaceEffect_SetEffectCount(this, 5);
    ImageSpaceShaderParam* target = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
    ImageSpaceShaderParam_SetBlurClearMode(target);
    s64 srcEntry = Entry((Struct_1415504c0_Entry_a2*)manager, 58);  // src: GUESS (medium)
    Struct_141550d20_rec* rec = (Struct_141550d20_rec*)(srcEntry - 0x90);  // src: GUESS (medium)
    if (!srcEntry) rec = 0;
    target->AllocateConstantGroups(rec->vsConstantCount - 1, rec->psConstantCount);
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(target, 2, g_ImageSpaceEffectHDR_Setup_data, 0x40);
    long long texEntry = (long long)&rec->effect;  // src: GUESS (medium)
    if (!rec) texEntry = 0;
    this->SetEffect(0, texEntry, target, 2);
    Struct_14153d860* slot;  // src: GUESS (medium)
    if (this->effectParams.freeIdx) {
        slot = (Struct_14153d860*)this->effectParams.data;
        if (target) {
            if (!slot->unk00) ++this->effectParams.size;
        } else if (slot->unk00) {
            --this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 1;
        if (target) ++this->effectParams.size;
        slot = (Struct_14153d860*)this->effectParams.data;
    }
    slot->unk00 = target;
    this->SetEffectInputs(0, 1, 1);
    if (this->effectParams.freeIdx > 1u) {
        if (*(long long*)&((Struct_14153d860*)this->effectParams.data)->unk08) --this->effectParams.size;
    } else {
        this->effectParams.freeIdx = 2;
    }
    *(long long*)&((Struct_14153d860*)this->effectParams.data)->unk08 = 0;
    this->SetEffectInputs(1, 2, 3, 0, 0);
    ImageSpaceEffect_SetEffect(this, 1, Entry((Struct_1415504c0_Entry_a2*)manager, 11), 0, 2);

    ImageSpaceShaderParam* target2 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
    s64 srcEntry2 = Entry((Struct_1415504c0_Entry_a2*)manager, 45);  // src: GUESS (medium)
    Struct_141550d20_rec2* rec2 = (Struct_141550d20_rec2*)(srcEntry2 - 0x90);  // src: GUESS (medium)
    if (!srcEntry2) rec2 = 0;
    target2->AllocateConstantGroups(rec2->vsConstantCount - 1, rec2->psConstantCount);
    if (this->effectParams.freeIdx > 2u) {
        Struct_14153d860* arr2 = (Struct_14153d860*)*(long long*)&this->effectParams.data;  // src: GUESS (medium)
        if (target2) {
            if (!arr2->unk10) ++this->effectParams.size;
        } else if (arr2->unk10) {
            --this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 3;
        if (target2) ++this->effectParams.size;
    }
    ((Struct_14153d860*)this->effectParams.data)->unk10 = target2;
    this->AddEffectInput(2, 1, 2, 4, 5, 0, 1, 0, 0);
    long long texEntry2 = (long long)&rec2->effect;  // src: GUESS (medium)
    if (!rec2) texEntry2 = 0;
    ImageSpaceEffect_SetEffect(this, 2, texEntry2, target2, 0);

    ImageSpaceShaderParam* target3 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
    s64 srcEntry3 = Entry((Struct_1415504c0_Entry_a2*)manager, 46);  // src: GUESS (medium)
    Struct_141550d20_rec3* rec3 = (Struct_141550d20_rec3*)(srcEntry3 - 0x90);  // src: GUESS (medium)
    if (!srcEntry3) rec3 = 0;
    target3->AllocateConstantGroups(rec3->vsConstantCount - 1, rec3->psConstantCount);
    Struct_14153d860* slots3;  // src: GUESS (medium)
    if (this->effectParams.freeIdx > 3u) {
        slots3 = (Struct_14153d860*)*(long long*)&this->effectParams.data;
        if (target3) {
            if (!slots3->unk18) ++this->effectParams.size;
        } else if (slots3->unk18) {
            --this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 4;
        if (target3) ++this->effectParams.size;
        slots3 = (Struct_14153d860*)*(long long*)&this->effectParams.data;
    }
    slots3->unk18 = target3;
    this->AddEffectInput(3, 1, 2, 4, 5, 3, 1, 0, 0);
    long long texEntry3 = (long long)&rec3->effect;  // src: GUESS (medium)
    if (!rec3) texEntry3 = 0;
    this->SetEffect(3, texEntry3, target3, 0);

    ImageSpaceShaderParam* target4 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
    s64 srcEntry4 = Entry((Struct_1415504c0_Entry_a2*)manager, 47);  // src: GUESS (medium)
    Struct_141550d20_rec4* rec4 = (Struct_141550d20_rec4*)(srcEntry4 - 0x90);  // src: GUESS (medium)
    if (!srcEntry4) rec4 = 0;
    target4->AllocateConstantGroups(rec4->vsConstantCount - 1, rec4->psConstantCount);
    Struct_14153d860* slots4;  // src: GUESS (medium)
    if (this->effectParams.freeIdx > 4u) {
        slots4 = (Struct_14153d860*)*(long long*)&this->effectParams.data;
        if (target4) {
            if (!slots4->unk20) ++this->effectParams.size;
        } else if (slots4->unk20) {
            --this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 5;
        if (target4) ++this->effectParams.size;
        slots4 = (Struct_14153d860*)*(long long*)&this->effectParams.data;
    }
    slots4->unk20 = target4;
    this->AddEffectInput_141554550(4, 1, 2, 4, 5, 6, 3, 1, 0, 0, 0);
    long long texEntry4 = (long long)&rec4->effect;  // src: GUESS (medium)
    if (!rec4) texEntry4 = 0;
    return (void)(ImageSpaceEffect_SetEffect(this, 4, texEntry4, target4, 0));
}

namespace {

// Where the picture is sharp and how blurred it is elsewhere; src: COMMONLIB (ImageSpaceBaseData::DepthOfField)
struct FocusSettings {
    float strength;
    float distance;
    float range;
    float flags;  // a DofFlags as a number
};
enum DofFlags : unsigned {  // src: GUESS (medium)
    kModeMask = 3,  // 0: before and behind, 1: before, 2: behind, 3: none
    kBlursSky = 1 << 2,
    kRadiusShift = 3,  // four bits
    kIsMoving = 1 << 7,  // the values are in globals, not in here
};

__forceinline FocusSettings CurrentFocus(const ImageSpaceManager* manager) {
    const int kOwnSettings = 2;  // for the camera under water; src: GUESS (low)
    if (g_TESWaterSystem_UpdateWaterSystem_int == kOwnSettings && manager->underwaterBaseData) return *(const FocusSettings*)&((Struct_ImageSpaceManager_underwaterBaseData*)manager->underwaterBaseData)->unk40[0];
    return *(const FocusSettings*)&((const float*)manager->data.modData.data)[13];
}

__forceinline float OneIf(bool condition) { return condition ? 1.0f : 0.0f; }
__forceinline float FloatAt(const unsigned& global) { return *(const float*)&global; }

struct TextureSize {
    int width, height;
    __forceinline explicit TextureSize(void* texture) { ImageSpaceTexture_GetDimensions(texture, &width, &height); }
    __forceinline float TexelWidth() const { return 1.0f / (float)width; }
    __forceinline float TexelHeight() const { return 1.0f / (float)height; }
};

// NiTArray::SetAt for the third place
__forceinline void SetThirdEffect(clib::NiTArray<ImageSpaceEffect*>& effects, ImageSpaceEffect* effect) {
    ImageSpaceEffect*& third = ((ImageSpaceEffect**)effects.data)[2];
    if (effects.freeIdx <= 2) {
        effects.freeIdx = 3;
        if (effect) ++effects.size;
    } else if (effect) {
        if (!third) ++effects.size;
    } else if (third) {
        --effects.size;
    }
    third = effect;
}

}  // namespace

// sub_1415512f0  name: ImageSpaceEffectDepthOfField::UpdateParams  // src: COMMONLIB (vtable slot 0x7: bool UpdateParams(ImageSpaceEffectParam* a_param) override)
// Sets up the shaders for the blur of what is out of focus: how far away, how strong, and which of the shaders does it.
// locals: src: GUESS (confidence: high) (named from their use)
bool ImageSpaceEffectDepthOfField::UpdateParams() {
    SKD_FN(1415512f0);
    const bool isUnderWater = g_TESWaterSystem_UpdateWaterSystem_int == 1;  // src: GUESS (low)
    const clib::NiFrustum& view = g_pNiCamera->viewFrustum;
    const float nearPlane = view.fNear, farPlane = view.fFar;
    FocusSettings focus = CurrentFocus(ImageSpaceManager_pInstance);
    const unsigned flags = (unsigned)(long long)focus.flags;
    const unsigned mode = flags & kModeMask;
    const float blursBefore = OneIf(mode < 2);
    const float blursBehind = OneIf(mode == 0 || mode == 2);
    float blursSky = OneIf((flags & kBlursSky) != 0);

    // Two switches: which of three shaders is used. src: GUESS (medium)
    const bool* const options = (const bool*)this->options.data;
    const auto usesThird = [&] { return ((const bool*)this->options.data)[3]; };
    ImageSpaceShaderParam** const parameters = (ImageSpaceShaderParam**)this->effectParams.data;
    ImageSpaceShaderParam* const parameter = options[3] ? parameters[3] : options[4] ? parameters[4]
                                                                                     : parameters[2];

    float fadeScale = -1e8f, fadeStart = -1e8f;  // never
    if (flags & kIsMoving && !isUnderWater) {
        const float begin = FloatAt(g_ImageSpaceEffectDepthOfField_float_8), strength = FloatAt(g_InitGameUIAndAudioState_float);
        fadeScale = 1.0f / (FloatAt(g_ImageSpaceEffectDepthOfField_float_9) - begin + FLT_EPSILON);
        fadeStart = begin * fadeScale;
        focus.range = FloatAt(g_ImageSpaceEffectDepthOfField_float_10);
        focus.distance = FloatAt(g_ImageSpaceEffectDepthOfField_float_11);
        focus.strength = strength * FloatAt(g_ImageSpaceEffectDepthOfField_float_12);
        blursSky = FloatAt(g_ImageSpaceEffectDepthOfField_float_13) * strength;
    }
    void** const textures = (void**)this->effectTextures.data;
    const TextureSize source(textures[0]);
    parameter->SetPixelConstant(0, source.TexelWidth(), source.TexelHeight(), OneIf(this->usesDynamicResolution), 0.0f);
    parameter->SetPixelConstant(1, focus.range, focus.distance, nearPlane, farPlane);
    parameter->SetPixelConstant(2, focus.strength, blursBefore, blursBehind, blursSky);
    parameter->SetPixelConstant(3, this->unk14C, this->unk150, fadeScale, fadeStart);
    if (isUnderWater && ImageSpaceManager_pInstance->underwaterBaseData) {
        ImageSpaceEffectDepthOfField_SetShaderParams((ImageSpaceEffect*)this);
        return true;
    }
    if (usesThird()) {
        parameter->SetPixelConstant(4, g_ImageSpaceEffectDepthOfField_float, g_ImageSpaceEffectDepthOfField_float_2, g_ImageSpaceEffectDepthOfField_float_3, g_ImageSpaceEffectDepthOfField_float_4);
        parameter->SetPixelConstant(5, g_ImageSpaceEffectDepthOfField_float_5, g_ImageSpaceEffectDepthOfField_float_6, g_ImageSpaceEffectDepthOfField_float_7, 0.0f);
    }

    // The numbers of the effects are places in the manager's list.
    const unsigned kFirstBlur = 8;
    const unsigned wantedRadius = flags >> kRadiusShift & 0xF;
    const unsigned radius = wantedRadius ? wantedRadius : 3;
    ImageSpaceEffectBlur_fBlurRadius = (float)radius;
    this->SetEffect(1, ((__int64*)ImageSpaceManager_pInstance->effects.data)[kFirstBlur + radius], nullptr, 2);
    const bool* const nowOptions = (const bool*)this->options.data;
    const unsigned shader = nowOptions[3] ? 46 : nowOptions[4] ? 47
                                                               : 45;
    const unsigned kBehindOnly = 4;  // so much further on are the shaders for mode 2
    SetThirdEffect(this->effects, ((ImageSpaceEffect**)ImageSpaceManager_pInstance->effects.data)[mode == 2 ? shader + kBehindOnly : shader]);

    const TextureSize blurred(((void**)this->effectTextures.data)[1]);
    ImageSpaceShaderParam* const first = ((ImageSpaceShaderParam**)this->effectParams.data)[0];
    ((bool (*)(char*))ImageSpaceShaderParam_SetBlurClearMode)((char*)first);
    first->SetPixelConstant(0, OneIf(this->usesDynamicResolution), 0.0f, 0.0f, 0.0f);
    first->SetPixelConstant(1, blurred.TexelWidth(), blurred.TexelHeight(), 0.0f, 0.0f);
    return true;
}

// sub_141551820  name: ImageSpaceEffectDepthOfField::BorrowTextures  // src: COMMONLIB (vtable slot 0x4: void BorrowTextures(ImageSpaceEffectParam* a_param) override)
// sub_141551820: initializes shader/render pass texture stage slots (2..6) on the pass object
void ImageSpaceEffectDepthOfField::BorrowTextures(ImageSpaceEffectParam* param) {
    SKD_FN(141551820);
    PassObj* pass /* src: GUESS (high) */ = (PassObj*)this;
    Struct_141554f40* texC8Ptr = (Struct_141554f40*)(pass->texC8);  // src: GUESS (medium)
    ImageSpaceTexture_SetTextureRenderTarget(texC8Ptr, ((ImageSpaceManager*)ImageSpaceManager_pInstance)->usesLDR != 0 ? 25 : 26);
    SetSlot(pass, 2, texC8Ptr);

    Struct_141554f40* texE8Ptr = (Struct_141554f40*)(pass->texE8);  // src: GUESS (medium)
    ImageSpaceTexture_SetTextureRenderTarget(texE8Ptr, (((ImageSpaceManager*)ImageSpaceManager_pInstance)->usesLDR != 0) + 22);
    SetSlot(pass, 3, texE8Ptr);

    // Stage 6 is only bound when the unk98 flag byte is set; otherwise the slot is cleared.
    if (pass->unk98[4] != 0) {
        Struct_141554f40* texA8Ptr = (Struct_141554f40*)(pass->texA8);  // src: GUESS (medium)
        ImageSpaceTexture_SetTextureRenderTarget(texA8Ptr, 12);
        SetSlot(pass, 6, texA8Ptr);
    } else {
        SetSlot(pass, 6, nullptr);
    }

    Opaque_141551820_tex108Ptr* tex108Ptr = (Opaque_141551820_tex108Ptr*)(pass->tex108);  // src: GUESS (medium)
    int seed = GetDepthStencilTarget_MAIN();  // src: GUESS (low)
    ImageSpaceTexture_SetTextureDepthBuffer(tex108Ptr, seed);
    SetSlot(pass, 4, tex108Ptr);

    unsigned int rnd = GetGlobal_3c8f0();  // src: GUESS (low)
    Struct_141554f40* tex128Ptr = (Struct_141554f40*)(pass->tex128);  // src: GUESS (medium)
    ImageSpaceTexture_SetTextureRenderTarget(tex128Ptr, rnd + 0x31);
    SetSlot(pass, 5, tex128Ptr);
}

// sub_141551aa0  name: ImageSpaceEffectDepthOfField::ReturnTextures  // src: COMMONLIB (vtable slot 0x5: void ReturnTextures() override)
void ImageSpaceEffectDepthOfField::ReturnTextures() {
    SKD_FN(141551aa0);
    ImageSpaceEffectDepthOfField* selfBytes = this;  // src: GUESS (high) byte-offset view of this, offsets 0x48-0x54 not in header
    // Block at +0x48 holds the texture slot pointers; +0x52 is the release state, +0x54 the texture count.
    ImageSpaceEffectTextureSlotBlock* slotBlock = (ImageSpaceEffectTextureSlotBlock*)selfBytes->effectTextures.data;  // src: GUESS (medium) holds the texture slot pointers released below
    // Each slot: decrement the count at +0x54 only if the slot is occupied and the state at +0x52 is past the step.
    if (selfBytes->effectTextures.freeIdx > 2) {
        if (slotBlock->data) --selfBytes->effectTextures.size;
    } else {
        selfBytes->effectTextures.freeIdx = 3;
    }
    slotBlock->data = 0;
    if (selfBytes->effectTextures.freeIdx > 3) {
        if (((Struct_141551aa0_data*)selfBytes->effectTextures.data)->unk18) --selfBytes->effectTextures.size;
    } else {
        selfBytes->effectTextures.freeIdx = 4;
    }
    ((Struct_141551aa0_data*)selfBytes->effectTextures.data)->unk18 = 0;
    // Slot at +0x20 is a RefHandle; release it before clearing.
    ImageSpaceTexture_ClearTexture(((Struct_141551aa0_data*)selfBytes->effectTextures.data)->ownedTexture);
    if (selfBytes->effectTextures.freeIdx > 4) {
        if (((Struct_141551aa0_data*)selfBytes->effectTextures.data)->ownedTexture) --selfBytes->effectTextures.size;
    } else {
        selfBytes->effectTextures.freeIdx = 5;
    }
    ((Struct_141551aa0_data*)selfBytes->effectTextures.data)->ownedTexture = 0;
    slotBlock = (ImageSpaceEffectTextureSlotBlock*)selfBytes->effectTextures.data;
    if (slotBlock->unk30) {
        if (selfBytes->effectTextures.freeIdx > 6)
            --selfBytes->effectTextures.size;
        else
            selfBytes->effectTextures.freeIdx = 7;
        slotBlock = (ImageSpaceEffectTextureSlotBlock*)selfBytes->effectTextures.data;
        slotBlock->unk30 = 0;
    }
    return (void)((__int64)slotBlock);
}

// sub_141551270  name: ImageSpaceEffectDepthOfField::IsActive  // src: COMMONLIB (vtable slot 0x6: bool IsActive() override)
// Checks flags at +0x8 and +0x148 alongside float thresholds on singleton DAT_1433d40a0.
unsigned int ImageSpaceEffectDepthOfField::IsActive_141551270() {
    SKD_FN(141551270);
    unsigned int mode = (*(unsigned int*)&g_TESWaterSystem_UpdateWaterSystem_int);  // src: GUESS (medium) (global read first, compared to 1..2)
    ImageSpaceManager* mgr = ImageSpaceManager_pInstance;  // src: GUESS (medium) (singleton pointer)
    Struct_141551270_sub* sub;  // src: GUESS (low) (sub-object at mgr+0xB8)
    bool active = (mode - 1 <= 1) && (sub = (Struct_141551270_sub*)mgr->underwaterBaseData) != nullptr && sub->strength > 0.0f;  // src: GUESS (medium) (combined mode/sub-object test)

    if ((const char)this->active != 0 && (mgr->data.modData.data[13] > 0.0f || active) && (const char)this->enabled != 0)
        return (unsigned int)(bool)(true);

    return (unsigned int)(bool)(false);
}

// sub_141551b90  name: ImageSpaceEffectDepthOfField::SetShaderParams  // src: GUESS (confidence: medium) (called from UpdateParams; sets DOF shader constants from camera near/far, mode flags, and binds a te)
// Reconstruct sub_141551b90: shader parameter and texture slot setup
__int64 ImageSpaceEffectDepthOfField::SetShaderParams() {
    SKD_FN(141551b90);
    ImageSpaceEffect* self = (ImageSpaceEffect*)this;
    ImageSpaceManager* shaderGlobals = ImageSpaceManager_pInstance;  // src: GUESS (low)
    float* stateBlock = (float*)shaderGlobals->underwaterBaseData;  // src: GUESS (low)
    unsigned int packedFlags = (unsigned int)(__int64)stateBlock[19];  // src: GUESS (medium)
    float param17 = stateBlock[17];  // src: GUESS (low)
    float param18 = stateBlock[18];  // src: GUESS (low)
    float param16 = stateBlock[16];  // src: GUESS (low)
    unsigned int modeIdx = packedFlags & 3;  // src: GUESS (low)

    NiCamera* camera = g_pNiCamera;  // src: GUESS (medium)
    float nearDist = camera->viewFrustum.fNear;  // src: GUESS (medium)
    float farDist = camera->viewFrustum.fFar;  // src: GUESS (medium)

    float flagLow = (modeIdx < 2) ? 1.0f : 0.0f;  // src: GUESS (low)
    float flagZeroMode = ((modeIdx & 0xFFFFFFFDu) == 0) ? 1.0f : 0.0f;  // src: GUESS (low)
    float flagBit2 = ((packedFlags & 4) != 0) ? 1.0f : 0.0f;  // src: GUESS (low)

    s64 slotOffset = (modeIdx == 2) ? 0x198 : 0x178;  // src: GUESS (low)
    __int64 effectValue = *(__int64*)((char*)shaderGlobals->effects.data + slotOffset);  // src: GUESS (low)

    Struct_141551b90* effectsBase;  // src: GUESS (low)
    if (self->effects.freeIdx <= 2) {
        self->effects.freeIdx = 3;
        if (effectValue != 0) {
            self->effects.size += 1;
        }
        effectsBase = (Struct_141551b90*)self->effects.data;
    } else {
        effectsBase = (Struct_141551b90*)self->effects.data;
        __int64 prevValue = (long long)effectsBase->unk10;  // src: GUESS (low)
        if (effectValue != 0) {
            if (prevValue == 0) {
                self->effects.size += 1;
            }
        } else {
            if (prevValue != 0) {
                self->effects.size -= 1;
            }
        }
    }
    *(long long*)&effectsBase->unk10 = effectValue;

    ImageSpaceShaderParam* shaderParams = (ImageSpaceShaderParam*)((Struct_141551b90_data*)self->effectParams.data)->shaderParam;  // src: GUESS (low)
    shaderParams->SetPixelConstant(4, g_ImageSpaceEffectDepthOfField_float, g_ImageSpaceEffectDepthOfField_float_2, g_ImageSpaceEffectDepthOfField_float_3, g_ImageSpaceEffectDepthOfField_float_4);
    shaderParams->SetPixelConstant(5, g_ImageSpaceEffectDepthOfField_float_5, g_ImageSpaceEffectDepthOfField_float_6, g_ImageSpaceEffectDepthOfField_float_7, 0.0f);
    shaderParams->SetPixelConstant(6, param18, param17, nearDist, farDist);
    shaderParams->SetPixelConstant(7, param16, flagLow, flagZeroMode, flagBit2);

    unsigned int texIndex = (packedFlags >> 3) & 0xF;  // src: GUESS (low)
    if (texIndex == 0) {
        texIndex = 3;  // index 0 falls back to slot 3
    }
    ImageSpaceEffectBlur_fBlurRadius = (float)(__int64)texIndex;

    __int64 texHandle = ((__int64*)ImageSpaceManager_pInstance->effects.data)[(unsigned int)(texIndex + 8)];  // src: GUESS (low)
    return self->SetEffect(1, texHandle, 0, 2);
}
