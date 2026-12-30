// ImageSpaceEffectFullScreenBlur: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectFullScreenBlur.h
#include "polymorphic_object.h"
#include "types/ImageSpaceEffectParam.h"
#include "skd_ints.h"
#include "types/ImageSpaceEffectTextureSlotBlock.h"
#include "types/MemoryManager.h"
#include "types/Struct_141554f40.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectFullScreenBlur.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "types/ImageSpaceShaderParam.h"
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_ImageSpaceManager_effects_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ImageSpaceManager_effects_data {
    unsigned char _pad_0[0x1D0];
    char* unk1D0;  // 1D0
};
}

namespace {
// Struct_141583e00_MakeRecord_tgt: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141583e00_MakeRecord_tgt {
    unsigned char _pad_0[0x148];
    int unk148;  // 148
    unsigned char _pad_14C[0x14];
    int unk160;  // 160
};
static_assert(sizeof(Struct_141583e00_MakeRecord_tgt) == 0x164, "Struct_141583e00_MakeRecord_tgt layout");
}

namespace {
// Struct_141584580_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141584580_data {
    unsigned char _pad_0[0x40];
    char* finalEffect;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141584580_data) == 0x48, "Struct_141584580_data layout");
}

namespace {
// Struct_141584580_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141584580_data_2 {
    unsigned char _pad_0[0x40];
    void* finalParam;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141584580_data_2) == 0x48, "Struct_141584580_data_2 layout");
}

namespace {
// Struct_141584800_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141584800_data {
    unsigned char _pad_0[0x8];
    char* texture;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141584800_data) == 0x10, "Struct_141584800_data layout");
}

namespace {
// Struct_1415849a0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415849a0_data {
    unsigned char _pad_0[0x18];
    char* textureSlot;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415849a0_data) == 0x20, "Struct_1415849a0_data layout");
}

// Opaque_1415849a0_prevLinkB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415849a0_prevLinkB;

// Opaque_141584580_finalParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141584580_finalParam;

struct PtrArr16;
extern "C" char DAT_141b4ec08[];
extern "C" float DAT_1420ced78;
extern "C" float DAT_1420ced7c;
extern "C" float DAT_1420ced80;
extern "C" float DAT_143699100;
extern "C" float DAT_143699104;
extern "C" float DAT_143699108;
extern "C" void ImageSpaceTexture_ctor(void* p);  // 14043df10
extern "C" void ReleaseRefCountedSlot_54ed0(void* p);  // 141554ed0
extern "C" void NiTArray_SetSize(PtrArr16* a, unsigned newCap);  // 14150b8f0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* vtbl_141b4ec08;
extern "C" void ImageSpaceEffect_dtor_53a30(ImageSpaceEffect* self);  // 141553a30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
struct BasePart {
    char pad[0x90];
    __forceinline ~BasePart() {
        ImageSpaceEffect_dtor_53a30((ImageSpaceEffect*)this);
    }
};

struct SubItem {
    char data[0x20];
    ~SubItem() {
        ((__int64 (*)(volatile long** a1))ReleaseRefCountedSlot_54ed0)((volatile long**)this);
    }
};

struct ImageSpaceEffectFullScreenBlur_141583ea0 : BasePart {
    SubItem items[3];

    __forceinline void DtorBody() {
        *(void***)this = &vtbl_141b4ec08;
        char* self = (char*)this;
        // Release each occupied slot in the 11-entry table at +0x30 and update the free index.
        for (int slot /* src: GUESS (medium) */ = 0; slot < 11; ++slot) {
            void** table /* src: GUESS (medium) */ = *(void***)(self + 0x30);
            void* entry /* src: GUESS (medium) */ = table[slot];
            if (entry) {
                ((PolymorphicObject*)entry)->DeletingDtor(1);
                uint16_t firstFree /* src: GUESS (low) */ = *(uint16_t*)(self + 0x3a);
                if ((unsigned int)slot < firstFree) {
                    table = *(void***)(self + 0x30);
                    if (table[slot] != nullptr) {
                        *(uint16_t*)(self + 0x3c) += 0xffff;
                    }
                } else {
                    *(uint16_t*)(self + 0x3a) = slot + 1;
                    table = *(void***)(self + 0x30);
                }
                table[slot] = nullptr;
            }
        }
    }

    __forceinline ~ImageSpaceEffectFullScreenBlur_141583ea0() {
        DtorBody();
    }
};
}
extern "C" void ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, unsigned n);  // 141553df0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* ImageSpaceShaderParam_ctor(void* self);  // 14152ae10
extern "C" void ImageSpaceShaderParam_SetBlurClearMode(void* self);  // 14152b1e0
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b1b0(void* self, unsigned a, const void* tbl, unsigned n);  // 14152b1b0
extern "C" void ImageSpaceShaderParam_AllocateConstantGroups(void* self, int a, int b);  // 14150b630
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420d7410[];
namespace {
// NiTPrimitiveArray<T*> at +0x30 (data +0x30, size u16 +0x3a, count u16 +0x3c): SetAt
__forceinline void SetAt(char* array /* src: GUESS (medium) */, unsigned short idx /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */) {
    void** data /* src: GUESS (medium) */;
    if (((ImageSpaceEffectFullScreenBlur*)array)->effectParams.freeIdx > idx) {
        data = (void**)((ImageSpaceEffectFullScreenBlur*)array)->effectParams.data;
        if (val) {
            if (!data[idx])
                ++((ImageSpaceEffectFullScreenBlur*)array)->effectParams.size;
        } else if (data[idx]) {
            --((ImageSpaceEffectFullScreenBlur*)array)->effectParams.size;
        }
    } else {
        ((ImageSpaceEffectFullScreenBlur*)array)->effectParams.freeIdx = idx + 1;
        if (val)
            ++((ImageSpaceEffectFullScreenBlur*)array)->effectParams.size;
        data = (void**)((ImageSpaceEffectFullScreenBlur*)array)->effectParams.data;
    }
    data[idx] = val;
}

// builds one 0x80-byte record and returns the target it is bound to via tgt
__forceinline void* MakeRecord(char* src /* src: GUESS (low) */, char*& tgt /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* mem /* src: GUESS (medium) */ = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);
    void* rec /* src: GUESS (medium) */ = 0;
    if (mem)
        rec = ImageSpaceShaderParam_ctor(mem);
    ImageSpaceShaderParam_SetBlurClearMode(rec);
    char* depthTarget /* src: GUESS (low) */ = ((Struct_ImageSpaceManager_effects_data*)(((ImageSpaceManager*)src)->effects.data))->unk1D0;
    tgt = depthTarget - 0x90;
    if (!depthTarget)
        tgt = 0;
    ImageSpaceShaderParam_AllocateConstantGroups(rec, ((Struct_141583e00_MakeRecord_tgt*)tgt)->unk148 - 1, ((Struct_141583e00_MakeRecord_tgt*)tgt)->unk160);
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(rec, 2, g_ImageSpaceEffectHDR_Setup_data, 0x40);
    return rec;
}

__forceinline char* Targ(char* t /* src: GUESS (low) */) {
    return t ? t + 0x90 : 0;
}

// the effect with that number of the manager's list
__forceinline void* SrcTarget(char* src /* src: GUESS (low) */, unsigned index /* src: GUESS (medium) */) {
    return ((ImageSpaceManager*)src)->effects.data[index];
}
}
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfca8;
extern "C" unsigned char DAT_1433d3da4;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" unsigned char DAT_143698f14;
extern "C" void ImageSpaceTexture_GetDimensions(char* a, int* b, int* c);  // 141555030
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b170(ImageSpaceShaderParam* obj, int idx, float a, float b, int c, int d);  // 14152b170
extern "C" float DAT_143698f10;
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(Struct_141554f40* slot, unsigned int n);
extern "C" void operator_delete_sized();  // 1415a743c

// sub_141583e00  name: ImageSpaceEffectFullScreenBlur::ImageSpaceEffectFullScreenBlur  // src: LE_MAP (??0ImageSpaceEffectFullScreenBlur@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
ImageSpaceEffectFullScreenBlur* ImageSpaceEffectFullScreenBlur::Construct() {
    SKD_FN(141583e00);
    this->ImageSpaceEffect::Construct();
    (*(void**)(this)) = ImageSpaceEffectFullScreenBlur_vftable;
    EHVectorConstructorIterator(&this->buffers[0], 0x20, 3, ImageSpaceTexture_ctor, ReleaseRefCountedSlot_54ed0);
    NiTArray_SetSize((PtrArr16*)&this->effectTextures, 4u);
    g_Main_RenderWorld_float = g_Explosion_TestExplosionUnderWater_float;
    g_ImageSpaceEffectFullScreenBlur_float = g_Explosion_TestExplosionUnderWater_float_2;
    g_Main_RenderWorld_float_2 = g_Explosion_TestExplosionUnderWater_float_3;
    return this;
}

// sub_141583ea0  name: ImageSpaceEffectFullScreenBlur::~ImageSpaceEffectFullScreenBlur  // src: GUESS (confidence: high) (destructor body calls base teardown and frees slot table)
// Reconstructs sub_141583ea0: ImageSpaceEffectFullScreenBlur destructor.
void ImageSpaceEffectFullScreenBlur::Destruct() {
    SKD_FN(141583ea0);
    ImageSpaceEffectFullScreenBlur_141583ea0* self /* src: GUESS (high) */ = (ImageSpaceEffectFullScreenBlur_141583ea0*)this;
    self->ImageSpaceEffectFullScreenBlur_141583ea0::~ImageSpaceEffectFullScreenBlur_141583ea0();
}

// sub_141583fa0  name: ImageSpaceEffectFullScreenBlur::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectFullScreenBlur, by order between named slots)
// sub_141583fa0: set up the 11 pass slots of an image-space effect (two sized render-target records built from the
// depth/source target at src->[+0x28]+0x1d0, plus pass-through slots copied from src's target table).
void ImageSpaceEffectFullScreenBlur::Setup(ImageSpaceManager* src__p /* src: GUESS (low) */, ImageSpaceEffectParam* param) {
    SKD_FN(141583fa0);
    ImageSpaceManager* src = src__p;
    try {
        ImageSpaceEffect_SetEffectCount(this, 0xB);
        char* recTarget /* src: GUESS (medium) */;
        ImageSpaceShaderParam* record /* src: GUESS (medium) */ = (ImageSpaceShaderParam*)MakeRecord((char*)src, recTarget);
        this->SetEffect(0, (__int64)Targ(recTarget), record, 2);
        SetAt((char*)this, 0, record);
        this->SetEffectInputs(0, 1, 1);
        SetAt((char*)this, 1, 0);
        this->SetEffectInputs(1, 2, 3, 0, 0);
        this->SetEffect(1, (__int64)SrcTarget((char*)src, 9), 0, 2);
        SetAt((char*)this, 2, 0);
        this->SetEffectInputs(2, 2, 3, 0, 0);
        this->SetEffect(2, (__int64)SrcTarget((char*)src, 10), 0, 2);
        SetAt((char*)this, 3, 0);
        this->SetEffectInputs(3, 2, 3, 0, 0);
        this->SetEffect(3, (__int64)SrcTarget((char*)src, 11), 0, 2);
        SetAt((char*)this, 4, 0);
        this->SetEffectInputs(4, 2, 3, 0, 0);
        this->SetEffect(4, (__int64)SrcTarget((char*)src, 12), 0, 2);
        SetAt((char*)this, 5, 0);
        this->SetEffectInputs(5, 2, 3, 0, 0);
        this->SetEffect(5, (__int64)SrcTarget((char*)src, 13), 0, 2);
        SetAt((char*)this, 6, 0);
        this->SetEffectInputs(6, 2, 3, 0, 0);
        this->SetEffect(6, (__int64)SrcTarget((char*)src, 14), 0, 2);
        SetAt((char*)this, 7, 0);
        this->SetEffectInputs(7, 2, 3, 0, 0);
        this->SetEffect(7, (__int64)SrcTarget((char*)src, 15), 0, 2);

        char* recTarget2 /* src: GUESS (medium) */;
        ImageSpaceShaderParam* record2 /* src: GUESS (medium) */ = (ImageSpaceShaderParam*)MakeRecord((char*)src, recTarget2);
        this->SetEffect(8, (__int64)Targ(recTarget2), record2, 0);
        SetAt((char*)this, 8, record2);
        this->SetEffectInputs(8, 2, 1);
        this->SetEffect(9, (__int64)SrcTarget((char*)src, 34), 0, 0);
        SetAt((char*)this, 9, 0);
        this->SetEffectInputs(9, 1, 0);
        this->SetEffect(0xA, (__int64)SrcTarget((char*)src, 35), 0, 0);
        SetAt((char*)this, 0xA, 0);
        return (void)(this->SetEffectInputs(0xA, 1, 0));
    } catch (...) {
        throw;
    }
}

// sub_141584580  name: ImageSpaceEffectFullScreenBlur::Render  // src: FNV_XBOX_PDB (vtable slot 0x1 of ImageSpaceEffectFullScreenBlur, by order between named slots)
// sub_141584580: executes multi-pass rendering/update sequence across sub-objects and state globals
void ImageSpaceEffectFullScreenBlur::Render(BSTriShape* shape /* src: GUESS (high) */, ImageSpaceEffectParam* param /* src: GUESS (high) */) {
    SKD_FN(141584580);
    this->BorrowTextures(param);

    float scale = ImageSpaceManager_pInstance->data.modData.data[4];  // src: GUESS (low)
    float scaleRounded = scale;  // src: GUESS (low)
    int scaleTrunc = scale;  // src: GUESS (low)
    if (scaleTrunc != (int)0x80000000 && (float)scaleTrunc != scale) {
        __m128 scaleVec = _mm_set_ss(scale);  // src: GUESS (low)
        scaleRounded = scaleTrunc + ((_mm_movemask_ps(_mm_unpacklo_ps(scaleVec, scaleVec)) & 1) ^ 1);
    }
    int passCount = scaleRounded;  // src: GUESS (low)

    // Globals changed since last frame force at least two passes.
    if ((g_Main_RenderWorld_float != g_Explosion_TestExplosionUnderWater_float ||
         g_ImageSpaceEffectFullScreenBlur_float != g_Explosion_TestExplosionUnderWater_float_2 ||
         g_Main_RenderWorld_float_2 != g_Explosion_TestExplosionUnderWater_float_3) &&
        g_Main_RenderWorld_flag_4 != 0 &&
        g_Main_RenderWorld_flag != 0) {
        if (passCount < 2)
            passCount = 2;
    }

    int pass = 0;  // src: GUESS (medium)
    s64 slot = 0;  // src: GUESS (medium)
    ptrdiff_t passLimit = passCount;  // src: GUESS (medium)
    do {
        if (pass < 1 || slot == passLimit) {
            this->ApplyEffectTextures(pass);
            this->UpdateParams(param);
            ImageSpaceEffect* effect = (ImageSpaceEffect*)((char**)this->effects.data)[slot];  // src: GUESS (medium)
            unsigned char savedFlag = *(unsigned char*)&effect->usesDynamicResolution;  // src: GUESS (medium)
            unsigned char flagValue = pass ? *(unsigned char*)&this->usesDynamicResolution : 0;  // src: GUESS (medium)
            *(unsigned char*)&effect->usesDynamicResolution = flagValue;
            ImageSpaceEffectParam* effectParam = (ImageSpaceEffectParam*)((void**)this->effectParams.data)[slot];  // src: GUESS (medium)
            effect->Render(shape, effectParam);
            *(unsigned char*)&effect->usesDynamicResolution = savedFlag;
        }
        ++pass;
        ++slot;
    } while (pass < 8);

    if (scale < kFloat_1_copy10) {
        unsigned int idx = *(unsigned char*)&this->usesDynamicResolution ? 9u : 10u;  // src: GUESS (medium)
        this->ApplyEffectTextures(idx);
        this->UpdateParams(param);
        ImageSpaceEffect* altEffect = (ImageSpaceEffect*)((char**)this->effects.data)[(uintptr_t)idx];  // src: GUESS (medium)
        unsigned char saved = *(unsigned char*)&altEffect->usesDynamicResolution;
        altEffect->usesDynamicResolution = this->usesDynamicResolution;
        ImageSpaceEffectParam* altParam = (ImageSpaceEffectParam*)((void**)this->effectParams.data)[(uintptr_t)idx];  // src: GUESS (medium)
        altEffect->Render(shape, altParam);
        *(unsigned char*)&altEffect->usesDynamicResolution = saved;
        if (g_BSGraphics_Renderer_Init_07b70_index_3 != 1) {
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
            g_BSGraphics_Renderer_Init_07b70_index_3 = 1;
        }
    }

    this->ApplyEffectTextures(8u);
    this->UpdateParams(param);
    ImageSpaceEffect* finalEffect = (ImageSpaceEffect*)((Struct_141584580_data*)this->effects.data)->finalEffect;  // src: GUESS (medium)
    unsigned char finalSaved = *(unsigned char*)&finalEffect->usesDynamicResolution;  // src: GUESS (medium)
    finalEffect->usesDynamicResolution = this->usesDynamicResolution;
    Opaque_141584580_finalParam* finalParam = (Opaque_141584580_finalParam*)((Struct_141584580_data_2*)this->effectParams.data)->finalParam;  // src: GUESS (medium)
    finalEffect->Render(shape, (ImageSpaceEffectParam*)finalParam);
    *(unsigned char*)&finalEffect->usesDynamicResolution = finalSaved;

    if (scale < kFloat_1_copy10 && g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x80u;
        g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
    }

    return (void)(((__int64 (*)(char*))(*(const ImageSpaceEffectFullScreenBlur_vtbl**)this)->ReturnTextures)((char*)this));
}

// sub_141584800  name: ImageSpaceEffectFullScreenBlur::UpdateParams  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of ImageSpaceEffect; 4 of 4 other sourced functions in this slot have the name)
char ImageSpaceEffectFullScreenBlur::UpdateParams() {
    SKD_FN(141584800);
    int sizeW, sizeH;  // src: GUESS (low)
    ImageSpaceTexture_GetDimensions(((Struct_141584800_data*)this->effectTextures.data)->texture, &sizeW, &sizeH);
    float width = sizeW;  // src: GUESS (medium)
    ImageSpaceShaderParam* effectA = (ImageSpaceShaderParam*)*(char**)this->effectParams.data;  // src: GUESS (low)
    float height = sizeH;  // src: GUESS (medium)
    ((bool (*)(char* a))ImageSpaceShaderParam_SetBlurClearMode)((char*)effectA);
    ImageSpaceShaderParam_SetPixelConstant_2b170(effectA, 0, 0.0f, 0.0f, 0, 0);
    ImageSpaceShaderParam_SetPixelConstant_2b170(effectA, 1, 1.0f / width, 1.0f / height, 0, 0);
    ImageSpaceTexture_GetDimensions(*(char**)this->effectTextures.data, &sizeW, &sizeH);
    float width2 = sizeW;  // src: GUESS (medium)
    ImageSpaceShaderParam* effectB = (ImageSpaceShaderParam*)((Struct_141584580_data*)this->effectParams.data)->finalEffect;  // src: GUESS (low)
    float height2 = sizeH;  // src: GUESS (medium)
    ((bool (*)(char* a))ImageSpaceShaderParam_SetBlurClearMode)((char*)effectB);
    float alpha = ImageSpaceManager_pInstance->data.modData.data[4];  // src: GUESS (medium)
    ImageSpaceShaderParam_SetPixelConstant_2b170(effectB, 0, 1.0f, 0.0f, 0, 0);
    float clampedAlpha = alpha < 1.0f ? alpha : 1.0f;  // src: GUESS (medium)
    ImageSpaceShaderParam_SetPixelConstant_2b170(effectB, 1, 1.0f / width2, 1.0f / height2, *(int*)&clampedAlpha, 0);
    ImageSpaceEffectBlur_fBlurRadius = alpha;
    return 0;
}

// sub_1415849a0  name: ImageSpaceEffectFullScreenBlur::BorrowTextures  // src: FO4_PDB (ImageSpaceEffectFullScreenBlur::BorrowTextures, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_1415849a0: updates two linked-slot pointers at this+0x90 / this+0xB0 and their state counters, returns this->[0x48]
void* ImageSpaceEffectFullScreenBlur::BorrowTextures() {
    SKD_FN(1415849a0);
    ImageSpaceEffectFullScreenBlur* base = this;  // src: GUESS (low)
    Struct_141554f40* linkSlotA = (Struct_141554f40*)&base->buffers[0];  // src: GUESS (medium)
    ImageSpaceTexture_SetTextureRenderTarget(linkSlotA, 0x16);
    ImageSpaceEffectTextureSlotBlock* linkNode;  // src: GUESS (low)
    if (this->effectTextures.freeIdx > 2) {
        linkNode = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;
        char* prevLinkA = (char*)linkNode->data;  // src: GUESS (medium)
        if (linkSlotA) {
            if (!prevLinkA)
                ++this->effectTextures.size;
        } else if (prevLinkA) {
            --this->effectTextures.size;
        }
    } else {
        this->effectTextures.freeIdx = 3;
        if (linkSlotA)
            ++this->effectTextures.size;
        linkNode = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;
    }
    linkNode->data = linkSlotA;
    Struct_141554f40* linkSlotB = (Struct_141554f40*)&base->unkB0[0];  // src: GUESS (medium)
    ImageSpaceTexture_SetTextureRenderTarget(linkSlotB, 0x1A);
    if (this->effectTextures.freeIdx > 3) {
        Opaque_1415849a0_prevLinkB* prevLinkB = (Opaque_1415849a0_prevLinkB*)((Struct_1415849a0_data*)this->effectTextures.data)->textureSlot;  // src: GUESS (medium)
        if (!linkSlotB) {
            if (prevLinkB)
                --this->effectTextures.size;
        } else if (!prevLinkB) {
            ++this->effectTextures.size;
        }
    } else {
        this->effectTextures.freeIdx = 4;
        if (linkSlotB)
            ++this->effectTextures.size;
    }
    ImageSpaceEffectTextureSlotBlock* result = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;  // src: GUESS (medium)
    result->unk18 = linkSlotB;
    return result;
}

// sub_141584a90  name: ImageSpaceEffectFullScreenBlur::ReturnTextures  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of ImageSpaceEffect; 2 of 2 other sourced functions in this slot have the name)
// sub_141584a90 -- clear slots 2 and 3 (+0x10, +0x18) of the pointer array at +0x48. For each slot: if the
// high-water mark at +0x52 already covers it and the slot was set, the live count at +0x54 drops by one; otherwise
// the mark is raised to cover it (3, then 4). Returns the array.
char* ImageSpaceEffectFullScreenBlur::ReturnTextures_141584a90() {
    SKD_FN(141584a90);
    ImageSpaceEffectTextureSlotBlock* arr = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;  // src: GUESS (medium) slot array pointer at +0x48
    unsigned short* mark = &this->effectTextures.freeIdx;  // src: GUESS (medium) high-water mark
    unsigned short* live = &this->effectTextures.size;  // src: GUESS (medium) live slot count
    if (*mark > 2) {
        if (arr->data)
            --*live;
    } else {
        *mark = 3;
    }
    arr->data = 0;
    if (*mark > 3) {
        arr = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;
        if (arr->unk18)
            --*live;
    } else {
        *mark = 4;
        arr = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;
    }
    arr->unk18 = 0;
    return (char*)arr;
}

// sub_141584bd0  name: ImageSpaceEffectFullScreenBlur::~ImageSpaceEffectFullScreenBlur  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectFullScreenBlur, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// ImageSpaceEffectFullScreenBlur ctor/teardown: reset vptr, release 11 slots, array dtor, base dtor, optional sized free.
ImageSpaceEffectFullScreenBlur* ImageSpaceEffectFullScreenBlur::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141584bd0);
    // byte view: offsets 0x30/0x3A/0x3C/0x90 are not header members
    ImageSpaceEffectFullScreenBlur* raw = this;  // src: GUESS (medium)
    (*(void**)this) = ImageSpaceEffectFullScreenBlur_vftable;
    for (unsigned int i = 0; (int)i < 0xB; ++i) {  // src: GUESS (medium)
        void** slots = (void**)raw->effectParams.data;  // src: GUESS (medium)
        void* obj = slots[i];  // src: GUESS (medium)
        if (obj) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
            if (i < raw->effectParams.freeIdx) {
                void** checkSlots = (void**)raw->effectParams.data;  // src: GUESS (low)
                if (checkSlots[i])
                    raw->effectParams.size += 0xFFFF;
            } else {
                raw->effectParams.freeIdx = i + 1;
            }
            void** clearSlots = (void**)raw->effectParams.data;  // src: GUESS (low)
            clearSlots[i] = 0;
        }
    }
    CRT_EHVectorDestructorIterator(&raw->buffers[0], 0x20, 3, ReleaseRefCountedSlot_54ed0);
    raw->ImageSpaceEffect::Destruct();
    // bit 0 of the flag requests a sized free of the object
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(raw, 0xF0);
    return this;
}

// sub_141583f80  name: ImageSpaceEffectFullScreenBlur::IsActive  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of ImageSpaceEffect; 3 of 3 other sourced functions in this slot have the name)
unsigned int ImageSpaceEffectFullScreenBlur::IsActive_141583f80() {
    SKD_FN(141583f80);
    return (unsigned int)(bool)(0.0f < ImageSpaceManager_pInstance->data.modData.data[4]);
}
