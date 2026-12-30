// ImageSpaceEffectHDR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectHDR.h
#include "polymorphic_object.h"
#include "types/ImageSpaceManager.h"
#include "skd_ints.h"
#include "types/Struct_14153d860.h"
#include "types/Struct_141551b90.h"
#include "types/Struct_14043c9d0.h"
#include "types/MemoryManager.h"
#include "types/Struct_141554f40.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectHDR.h"
#include "types/ImageSpaceShaderParam.h"
#include "types/BSTriShape.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14153d860_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14153d860_data {
    unsigned char _pad_0[0x40];
    char* adaptationParam;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14153d860_data) == 0x48, "Struct_14153d860_data layout");
}

namespace {
// Struct_14153cab0_src1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153cab0_src1 {
    unsigned char _pad_0[0x90];
    unsigned char effect[0xB8];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int vsConstantCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int psConstantCount;  // 160  src: GUESS (medium)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_14153cab0_src1) == 0x168, "Struct_14153cab0_src1 layout");
}

namespace {
// Struct_14153d860_sky: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14153d860_sky {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_14153d860_sky) == 0x168, "Struct_14153d860_sky layout");
}
struct PtrArr16;
extern "C" void NiTArray_SetSize(void* arr, unsigned newCap);  // 14150b8f0
extern "C" char DAT_141b443c8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420d7410[];
extern "C" char DAT_1420d7450[];
extern "C" void ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, int n);  // 141553df0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void ImageSpaceShaderParam_SetBlurClearMode(void* p);  // 14152b1e0
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b1b0(ImageSpaceShaderParam* p, int a, void* tbl, int n);  // 14152b1b0
namespace {
__forceinline char* NewTarget() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ImageSpaceShaderParam* mem = (ImageSpaceShaderParam*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);
    if (mem)
        return (char*)mem->Construct();
    return 0;
}
// owner is the object whose +0x28 field leads to the source record
__forceinline char* SourceOf(char* owner /* src: GUESS (medium) */, int index) {
    char* entry = (char*)((ImageSpaceManager*)owner)->effects.data[index];  // src: GUESS (medium)
    char* result = entry - 0x90;  // src: GUESS (medium)
    if (!entry)
        result = 0;
    return result;
}
// installs v into table slot idx, keeping the live-count word at +0x3c in sync
__forceinline long long* SetSlot(char* hdr /* src: GUESS (medium) */, unsigned short idx, char* v) {
    long long* tbl;  // src: GUESS (low)
    if (((ImageSpaceEffectHDR*)hdr)->effectParams.freeIdx > idx) {
        tbl = (long long*)((ImageSpaceEffectHDR*)hdr)->effectParams.data;
        if (v) {
            if (!tbl[idx])
                ++((ImageSpaceEffectHDR*)hdr)->effectParams.size;
        } else if (tbl[idx]) {
            --((ImageSpaceEffectHDR*)hdr)->effectParams.size;
        }
    } else {
        ((ImageSpaceEffectHDR*)hdr)->effectParams.freeIdx = idx + 1;
        if (v)
            ++((ImageSpaceEffectHDR*)hdr)->effectParams.size;
        tbl = (long long*)((ImageSpaceEffectHDR*)hdr)->effectParams.data;
    }
    tbl[idx] = (long long)v;
    return tbl;
}
}
extern "C" unsigned BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" __int64 ReleaseRefCountedSlot_54ed0(volatile long** refSlot);  // 141554ed0
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* self, int a2);  // 141554f40
extern "C" void ImageSpaceTexture_GetDimensions(void* self, int* outFirst, int* outSecond);  // 141555030
extern "C" unsigned int sub_1415550b0(char* a);
extern "C" void ImageSpaceTexture_ClearTexture(void* handle);  // 1415550d0
extern "C" void* ImageSpaceTextureRef_assign(void* self, void* src);  // 1415552e0
extern "C" char DAT_1420d7608[];
extern "C" int DAT_1420d7610;
extern "C" float DAT_1420d7d08;
extern "C" float DAT_1420d7d20;
extern "C" char DAT_1420d7db0;
extern "C" float DAT_1420d9544;
extern "C" float DAT_1420d9548;
extern "C" ImageSpaceManager* DAT_1433d40a0;
extern "C" char DAT_14343635d;
extern "C" char DAT_14343635e;
extern "C" char DAT_14343635f;
extern "C" int DAT_143436360;
extern "C" float DAT_143698f10;
extern "C" float crt_powf(float x, float y);  // 1415a98ca
extern "C" float DAT_1420d7630;
extern "C" float DAT_1420d68d4;
extern "C" float DAT_1420d7cd8;
extern "C" float DAT_1420d7cf0;
extern "C" float DAT_1420d7d38;
extern "C" float DAT_1420d7d50;
extern "C" float DAT_1420d7d68;
extern "C" float DAT_1420d7d80;
extern "C" float DAT_1420d7d98;
extern "C" uint8_t DAT_1420d7dc8;
extern "C" float DAT_1420d7de0;
extern "C" float DAT_1420d7df8;
extern "C" char* DAT_14219e5c0;
namespace {
__forceinline float maxZero(float x) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(x), _mm_setzero_ps()));
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14153c9b0  name: ImageSpaceEffectHDR::ImageSpaceEffectHDR  // src: LE_MAP (??0ImageSpaceEffectHDR@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ImageSpaceEffectHDR ctor: base init, set vtable, init member array at +0x40 with cap 3, return this.
ImageSpaceEffectHDR* ImageSpaceEffectHDR::Construct() {
    SKD_FN(14153c9b0);
    try {
        this->ImageSpaceEffect::Construct();
        (*(void**)this) = ImageSpaceEffectHDR_vftable;
        // effectTextures sits at +0x40; the base init call above does not touch it
        NiTArray_SetSize(&this->effectTextures, 3u);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14153ca00  name: ImageSpaceEffectHDR::~ImageSpaceEffectHDR  // src: GUESS (confidence: medium) (resets vtable, releases 9 slots, calls base dtor)
void ImageSpaceEffectHDR::Destruct() {
    SKD_FN(14153ca00);
    (*(void**)this) = ImageSpaceEffectHDR_vftable;
    unsigned int slotIndex = 0;  // src: GUESS (high) (loop counter over 9 slots)
    s64 slotOffset = 0;  // src: GUESS (high) (byte offset of slot, 8 per entry)
    do {
        // slot array lives at this+0x30; each entry is an object pointer
        void** entry = *(void***)((char*)this->effectParams.data + slotOffset);  // src: GUESS (medium)
        if (entry) {
            ((PolymorphicObject*)entry)->DeletingDtor(1);
            char* slotArray = (char*)this->effectParams.data;  // src: GUESS (medium)
            if (slotIndex < (unsigned short)this->effectParams.freeIdx) {
                if (*(void**)(slotArray + slotOffset))
                    this->effectParams.size += 0xffff;
            } else {
                this->effectParams.freeIdx = slotIndex + 1;
            }
            *(void**)(slotArray + slotOffset) = 0;
        }
        ++slotIndex;
        slotOffset += 8;
    } while (slotIndex < 9);
    this->ImageSpaceEffect::Destruct();
}

// sub_14153cab0  name: ImageSpaceEffectHDR::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectHDR, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14153cab0: HDR image-space effect target setup: allocates six 0x80-byte target objects (sub_14152ae10), binds each to the
// source found through manager+0x28, installs them into slots 4,5,6,8,2,3 of the table at a1+0x30 (keeping the live-count word +0x3c in sync).
void ImageSpaceEffectHDR::Setup(ImageSpaceManager* a2__p /* src: GUESS (medium) */, ImageSpaceEffectParam* param) {
    SKD_FN(14153cab0);
    ImageSpaceManager* manager = a2__p;
    try {
        ImageSpaceEffect_SetEffectCount(this, 9);
        NiTArray_SetSize(&this->effectTextures, 3);

        ImageSpaceShaderParam* target1 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
        ImageSpaceShaderParam_SetBlurClearMode(target1);
        Struct_14153cab0_src1* src1 = (Struct_14153cab0_src1*)SourceOf((char*)manager, 58);  // src: GUESS (medium)
        target1->AllocateConstantGroups(src1->vsConstantCount - 1, src1->psConstantCount);
        ImageSpaceShaderParam_SetPixelConstant_2b1b0(target1, 2, g_ImageSpaceEffectHDR_Setup_data, 0x40);
        this->SetEffect(4, (__int64)(src1 ? (char*)&src1->effect : 0), target1, 0);
        SetSlot((char*)this, 4, (char*)target1);

        ImageSpaceShaderParam* target2 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
        ImageSpaceShaderParam_SetBlurClearMode(target2);
        Struct_14153cab0_src1* src2 = (Struct_14153cab0_src1*)SourceOf((char*)manager, 60);  // src: GUESS (medium)
        target2->AllocateConstantGroups(src2->vsConstantCount - 1, src2->psConstantCount);
        ImageSpaceShaderParam_SetPixelConstant_2b1b0(target2, 2, g_ImageSpaceEffectHDR_Setup_data, 0x40);
        this->SetEffect(5, (__int64)(src2 ? (char*)&src2->effect : 0), target2, 0);
        SetSlot((char*)this, 5, (char*)target2);

        ImageSpaceShaderParam* target3 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
        ImageSpaceShaderParam_SetBlurClearMode(target3);
        Struct_14153cab0_src1* src3 = (Struct_14153cab0_src1*)SourceOf((char*)manager, 59);  // src: GUESS (medium)
        target3->AllocateConstantGroups(src3->vsConstantCount - 1, src3->psConstantCount);
        ImageSpaceShaderParam_SetPixelConstant_2b1b0(target3, 2, fDownSample1024NoFiltering, 0x100);
        this->SetEffect(6, (__int64)(src3 ? (char*)&src3->effect : 0), target3, 0);
        SetSlot((char*)this, 6, (char*)target3);

        ImageSpaceShaderParam* target4 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
        ImageSpaceShaderParam_SetBlurClearMode(target4);
        Struct_14153cab0_src1* src4 = (Struct_14153cab0_src1*)SourceOf((char*)manager, 64);  // src: GUESS (medium)
        target4->AllocateConstantGroups(src4->vsConstantCount - 1, src4->psConstantCount);
        ImageSpaceShaderParam_SetPixelConstant_2b1b0(target4, 4, fDownSample1024NoFiltering, 0x100);
        this->SetEffect(8, (__int64)(src4 ? (char*)&src4->effect : 0), target4, 0);
        SetSlot((char*)this, 8, (char*)target4);

        ImageSpaceShaderParam* target5 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
        Struct_14153cab0_src1* src5 = (Struct_14153cab0_src1*)SourceOf((char*)manager, 55);  // src: GUESS (medium)
        target5->AllocateConstantGroups(src5->vsConstantCount - 1, src5->psConstantCount);
        this->SetEffect(2, (__int64)(src5 ? (char*)&src5->effect : 0), target5, 0);
        SetSlot((char*)this, 2, (char*)target5);

        ImageSpaceShaderParam* target6 = (ImageSpaceShaderParam*)NewTarget();  // src: GUESS (medium)
        Struct_14153cab0_src1* src6 = (Struct_14153cab0_src1*)SourceOf((char*)manager, 56);  // src: GUESS (medium)
        target6->AllocateConstantGroups(src6->vsConstantCount - 1, src6->psConstantCount);
        this->SetEffect(3, (__int64)(src6 ? (char*)&src6->effect : 0), target6, 0);
        return (void)(SetSlot((char*)this, 3, (char*)target6));
    } catch (...) { throw; }
}

namespace hdr {

// Render targets; src: COMMONLIB (RENDER_TARGET)
enum { kBlurSwap = 22,
       kBloom = 24,
       kDownsample0 = 26,
       kDownsample1 = 27 };
enum { kNearest = 0,
       kBilinear = 1 };  // filter modes
enum { kResultTexture = 0,
       kSceneTexture = 1 };  // in effectTextures
enum { kBlend = 2,
       kBlendAndFade = 3,
       kDownsample = 4,
       kFirstLuminance = 5,
       kLuminance = 6,
       kAdaption = 8 };  // in effects and effectParams

struct Size {
    int width;
    int height;
};

struct Texture {  // ImageSpaceTexture; src: COMMONLIB (the names)
    volatile long* texture;  // counted
    int renderTarget;
    int depthTarget;
    int filterMode;
    int clampMode;  // 0, not -1: a wrong one makes a seam in the middle of the picture
    bool isAcquired;
    __forceinline Texture() : texture(nullptr), renderTarget(-1), depthTarget(0), filterMode(0), clampMode(0), isAcquired(false) {}
    __forceinline ~Texture() { ReleaseRefCountedSlot_54ed0(&texture); }
    __forceinline Texture& operator=(const Texture& other) {
        ImageSpaceTextureRef_assign(this, (void*)&other);
        return *this;
    }
    __forceinline char* Ref() { return (char*)this; }
    __forceinline void SetTarget(int target) { ImageSpaceTexture_SetTextureRenderTarget(this, target); }
    __forceinline Size GetSize() {
        Size size = {0, 0};
        ImageSpaceTexture_GetDimensions(this, &size.width, &size.height);
        return size;
    }
};

__forceinline bool IsAdaptedLightThere() { return g_ImageSpaceEffectHDR_int >= 0; }

__forceinline ImageSpaceEffect* EffectOf(ImageSpaceEffect* owner, int index) { return ((ImageSpaceEffect**)owner->effects.data)[index]; }
__forceinline ImageSpaceShaderParam* ParamsOf(ImageSpaceEffect* owner, int index) { return ((ImageSpaceShaderParam**)owner->effectParams.data)[index]; }
__forceinline char* TextureOf(ImageSpaceEffect* owner, int index) { return ((char**)owner->effectTextures.data)[index]; }
__forceinline ImageSpaceShaderParam* ClearedParams(ImageSpaceEffect* owner, int index) {
    ImageSpaceShaderParam* const params = ParamsOf(owner, index);
    ImageSpaceShaderParam_SetBlurClearMode(params);
    return params;
}
__forceinline void SetTexelSize(ImageSpaceShaderParam* params, int index, const Size& size) {
    params->SetPixelConstant(index, 1.0f / (float)size.width, 1.0f / (float)size.height, 0.0f, 0.0f);
}
__forceinline void Draw(ImageSpaceEffect* effect, BSTriShape* screen, ImageSpaceShaderParam* params) {
    effect->usesDynamicResolution = false;
    effect->Render(screen, (ImageSpaceEffectParam*)params);
}

__forceinline int Quarter(int length, int smallest) {
    const int quarter = length / 4 + (length % 4 != 0);
    return quarter < smallest ? smallest : quarter;
}

// Chooses the blur by its radius.
__forceinline ImageSpaceEffect* SetUpBloom(ImageSpaceManager* manager) {
    const int kSmallestBlur = 23, kNumBlurs = 7;  // in the manager's effects
    const auto& settings = manager->data.baseData.hdr;
    int blur = (int)settings.bloomBlurRadius - 1;
    if (blur > kNumBlurs - 1)
        blur = kNumBlurs - 1;
    if (blur < 0)
        blur = 0;
    const float thresholdBoost = g_MapMenu_ProcessMessage_flag ? fGlobalMapBloomThresholdBoost_Display : fGlobalBloomThresholdBoost_Display;
    g_ImageSpaceEffectHDR_Render_float = settings.bloomThreshold + thresholdBoost;
    g_ImageSpaceEffectHDR_Render_float_2 = settings.bloomScale;
    ImageSpaceEffectBlur_fBlurRadius = (float)(blur + 1);
    return ((ImageSpaceEffect**)manager->effects.data)[kSmallestBlur + blur];
}

}  // namespace hdr

// sub_14153d120  name: ImageSpaceEffectHDR::Render  // src: FNV_XBOX_PDB (vtable slot 0x1 of ImageSpaceEffectHDR, by order between named slots)
// Finds out how bright the picture is (by making it smaller and smaller), lets the eye get used to it, makes the bloom and puts it all together.
// locals: src: GUESS (confidence: high) (named from their use)
void ImageSpaceEffectHDR::Render(BSTriShape* screen, ImageSpaceEffectParam* param) {
    SKD_FN(14153d120);
    using namespace hdr;
    if (this->paramsChanged) this->paramsChanged = this->UpdateParams(param);
    if (g_ImageSpaceEffectHDR_flag) {  // bClearAdaptedLight; src: LE_MAP
        if (IsAdaptedLightThere()) ImageSpaceTexture_ClearTexture(g_ImageSpaceEffectHDR_data);
        g_ImageSpaceEffectHDR_flag = false;
    }
    Texture source, target, smallScene, blurSwap, bloom;
    bloom.SetTarget(kBloom);
    target.SetTarget(kDownsample0);
    source.SetTarget(sub_1415550b0(TextureOf(this, kSceneTexture)));
    const Size sceneSize = source.GetSize();
    Size size = target.GetSize();
    ImageSpaceShaderParam* params = ClearedParams(this, kDownsample);
    ImageSpaceEffect* const downsample = EffectOf(this, kDownsample);
    downsample->SetEffectTexture(0, target.Ref(), kNearest);
    downsample->SetEffectTexture(1, source.Ref(), kBilinear);
    params->SetPixelConstant(0, 1.0f, 0.0f, 0.0f, 0.0f);
    SetTexelSize(params, 1, sceneSize);
    Draw(downsample, screen, params);
    source = target;
    smallScene = source;

    const int smallest = !bUseMultipleLuminanceReferences_Display || ImageSpaceEffectHDR_bEditor ? 1 : 2;
    int targetNumber = kDownsample1;
    for (bool isFirst = true; size.width > smallest || size.height > smallest; isFirst = false) {
        size = {Quarter(size.width, smallest), Quarter(size.height, smallest)};
        const bool isLast = size.width == smallest && size.height == smallest;
        if (isLast) {  // the last frame's is still read
            g_ImageSpaceEffectHDR_Render_int = 1 - g_ImageSpaceEffectHDR_Render_int;
            targetNumber += g_ImageSpaceEffectHDR_Render_int * 2;
        }
        target.SetTarget(targetNumber++);
        if (isLast && IsAdaptedLightThere()) continue;  // is done together with the adaption
        const int pass = isFirst ? kFirstLuminance : kLuminance;
        params = ClearedParams(this, pass);
        ImageSpaceEffect* const luminance = EffectOf(this, pass);
        luminance->SetEffectTexture(1, source.Ref(), isFirst ? kBilinear : kNearest);
        const Size sourceSize = source.GetSize();
        luminance->SetEffectTexture(0, target.Ref(), kNearest);
        params->SetPixelConstant(0, 0.0f, 0.0f, 0.0f, 0.0f);
        SetTexelSize(params, 1, sourceSize);
        Draw(luminance, screen, params);
        source = target;
    }
    if (IsAdaptedLightThere()) {
        const Size sourceSize = source.GetSize();
        params = ClearedParams(this, kAdaption);
        ImageSpaceEffect* const adaption = EffectOf(this, kAdaption);
        adaption->SetEffectTexture(0, target.Ref(), kNearest);
        adaption->SetEffectTexture(1, source.Ref(), kBilinear);
        adaption->SetEffectTexture(2, g_ImageSpaceEffectHDR_data, kNearest);
        SetTexelSize(params, 3, sourceSize);
        params->SetPixelConstant(0, 0.0f, 0.0f, 0.0f, 0.0f);
        Draw(adaption, screen, params);
        ImageSpaceTextureRef_assign(g_ImageSpaceEffectHDR_data, &target);
    } else {
        ImageSpaceTextureRef_assign(g_ImageSpaceEffectHDR_data, &source);
    }

    blurSwap.SetTarget(kBlurSwap);
    ImageSpaceEffect* const blur = SetUpBloom(ImageSpaceManager_pInstance);
    blur->SetEffectTexture(0, bloom.Ref(), kNearest);
    blur->SetEffectTexture(1, smallScene.Ref(), kNearest);
    blur->SetEffectTexture(2, blurSwap.Ref(), kNearest);
    blur->SetEffectTexture(3, g_ImageSpaceEffectHDR_data, kNearest);
    const bool oldFlag = blur->usesDynamicResolution;
    Draw(blur, screen, params);
    blur->usesDynamicResolution = oldFlag;

    const int last = ImageSpaceManager_pInstance->data.modData.data[0] > 0.0f ? kBlendAndFade : kBlend;
    ImageSpaceEffect* const blend = EffectOf(this, last);
    ImageSpaceShaderParam* const blendParams = ParamsOf(this, last);
    blend->SetEffectTexture(0, TextureOf(this, kResultTexture), kNearest);
    blend->SetEffectTexture(1, bloom.Ref(), kBilinear);
    blend->SetEffectTexture(2, TextureOf(this, kSceneTexture), kNearest);
    blend->SetEffectTexture(3, g_ImageSpaceEffectHDR_data, kBilinear);
    blendParams->SetPixelConstant(0, 0.0f, 0.0f, 0.0f, 0.0f);
    blend->Render(screen, (ImageSpaceEffectParam*)blendParams);
    BSGraphics_State_FlushDeferredState(0);
}

// sub_14153d860  name: ImageSpaceEffectHDR::UpdateParams  // src: FNV_XBOX_PDB (vtable slot 0x7 of ImageSpaceEffectHDR, by order between named slots)
// sub_14153d860: updates HDR/adaptation shader constants on the image space shader passes
bool ImageSpaceEffectHDR::UpdateParams() {
    SKD_FN(14153d860);
    if ((ImageSpaceEffectHDR_bEditor) != 0) {
        if ((g_ImageSpaceEffectHDR_int) >= 0) {
            ImageSpaceTexture_ClearTexture(g_ImageSpaceEffectHDR_data);
        }
        g_ImageSpaceEffectHDR_flag = 0;
    }

    ImageSpaceManager* state = ImageSpaceManager_pInstance;  // src: GUESS (medium) shared HDR state block
    uint8_t flag = (g_MapMenu_ProcessMessage_flag);  // src: GUESS (medium) selects alternate constants
    float c2_x = fGlobalSaturationBoost_Display + state->data.baseData.cinematic.saturation;  // src: GUESS (low)
    float c2_w = state->data.baseData.cinematic.brightness + (flag ? fGlobalMapBrightnessBoost_Display : fGlobalBrightnessBoost_Display);  // src: GUESS (low)
    float c2_z = state->data.baseData.cinematic.contrast + (flag ? fGlobalMapContrastBoost_Display : fGlobalContrastBoost_Display);  // src: GUESS (low)

    float c4_w = state->data.modData.data[0];  // src: GUESS (low)
    float c3_z = state->data.baseData.tint.color.blue;  // src: GUESS (low)
    float c3_w = state->data.baseData.tint.amount;  // src: GUESS (low)
    float c3_x = state->data.baseData.tint.color.red;  // src: GUESS (low)
    float c3_y = state->data.baseData.tint.color.green;  // src: GUESS (low)
    float c1_x = state->data.baseData.hdr.receiveBloomThreshold;  // src: GUESS (low)
    float scale = state->data.baseData.hdr.white;  // src: GUESS (medium) exposure scale

    float expScale = fReinhardWhiteScale_Display * scale;  // src: GUESS (low)
    float lumScale = fFilmicWhiteScale_Display * scale;  // src: GUESS (low)

    Struct_14153d860* group = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium) shader pass group
    ImageSpaceShaderParam* pass;
    if (c4_w > 0.0f) {
        pass = (ImageSpaceShaderParam*)group->unk18;
        pass->SetPixelConstant(4, state->data.modData.data[1], state->data.modData.data[2], state->data.modData.data[3], c4_w);
    } else {
        pass = (ImageSpaceShaderParam*)group->unk10;
    }

    pass->SetPixelConstant(0, 0.0f, 0.0f, 0.0f, 0.0f);

    float c1_y;
    if (bUseFilmicCurve_Display != 0) {
        float x = maxZero(lumScale - 0.0040000002f);  // src: GUESS (low)
        float num = ((x * 6.1999998f) + 0.5f) * x;  // src: GUESS (low) tonemap curve numerator
        float den = (((x * 6.1999998f) + 1.7f) * x) + 0.059999999f;  // src: GUESS (low) tonemap curve denominator
        c1_y = crt_powf(num / den, -2.2f);
    } else {
        c1_y = 1.0f / (expScale * expScale);
    }

    pass->SetPixelConstant(1, c1_x, c1_y, (float)bUseFilmicCurve_Display, 0.0f);
    pass->SetPixelConstant(2, c2_x, 0.0f, c2_z, c2_w);
    pass->SetPixelConstant(3, c3_x, c3_y, c3_z, c3_w);

    float adaptTime = g_BSFadeNode_UpdateFadeAmount_float_2;  // src: GUESS (medium) adaptation time
    Struct_14153d860_sky* sky = (Struct_14153d860_sky*)UI_pInstance;  // src: GUESS (medium) sky object for weather check
    if (sky && sky->numPausesGame > 0) {
        adaptTime = fConstHDRAdaptTimerForMenu_Display;
    }

    ImageSpaceShaderParam* pass2 = (ImageSpaceShaderParam*)((Struct_14153d860_data*)this->effectParams.data)->adaptationParam;  // src: GUESS (medium) second shader pass
    ((bool (*)(char* a))ImageSpaceShaderParam_SetBlurClearMode)((char*)pass2);

    ImageSpaceManager* state2 = ImageSpaceManager_pInstance;  // src: GUESS (medium) shared HDR state block
    float exp = adaptTime * 30.0f;  // src: GUESS (low) adaptation rate
    float step = fGlobalEyeAdaptSpeedScale_Display * state2->data.baseData.hdr.eyeAdaptSpeed;  // src: GUESS (low)
    float base1 = 1.0f - ((0.0099999998f / (fGlobalEyeAdaptStrengthScale_Display * state2->data.baseData.hdr.eyeAdaptStrength)) * step);  // src: GUESS (low)

    pass2->SetPixelConstant(0, 0.0f, 0.0f, 0.0f, 0.0f);

    float out_w = 1.0f - crt_powf(maxZero(base1), exp);  // src: GUESS (low)
    float out_z = 1.0f - crt_powf(maxZero(1.0f - (step * 0.0099999998f)), exp);  // src: GUESS (low)

    pass2->SetPixelConstant(2, 0.0f, 0.0f, out_z, out_w);
    return true;
}

namespace {
// NiTArray::SetAt: keeps the end index and the count of used entries in step
inline void SetSlot_14153dc30(clib::NiTArray<ImageSpaceEffectParam*>& array, unsigned int index, ImageSpaceEffectParam* param) {
    if (index >= array.freeIdx) {
        array.freeIdx = index + 1;
        if (param)
            ++array.size;
    } else if (param) {
        if (!array.data[index])
            ++array.size;
    } else if (array.data[index]) {
        --array.size;
    }
    array.data[index] = param;
}
}

// sub_14153dc30  name: ImageSpaceEffectHDR::~ImageSpaceEffectHDR  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectHDR, by order between named slots)
// ImageSpaceEffectHDR ctor: set vtable, clear 9 effect slots at +0x30 (deleting each), reset counters, call sub_141553a30, optional sub_1415a743c.
// body: MUDCRAB (bsshader/ImageSpaceEffectHDR_153dc30.cpp)
void* ImageSpaceEffectHDR::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14153dc30);
    *(void**)this = ImageSpaceEffectHDR_vftable;
    for (unsigned int slotIndex = 0; slotIndex < 9; ++slotIndex) {
        ImageSpaceEffectParam* param = this->effectParams.data[slotIndex];
        if (param) {
            ((PolymorphicObject*)param)->DeletingDtor(1);
            SetSlot_14153dc30(this->effectParams, slotIndex, 0);
        }
    }
    this->ImageSpaceEffect::Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;  // src: GUESS (low)
}

// sub_14153dd00  name: ImageSpaceEffectHDR::ShutDown  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of ImageSpaceEffect; the name our header has for it from CommonLib)
// sub_14153dd00: if dword_1420D7610 >= 0, call sub_1415550d0(&unk_1420D7608); then clear byte_14343635F.
void ImageSpaceEffectHDR::Shutdown() {
    SKD_FN(14153dd00);
    if (g_ImageSpaceEffectHDR_int >= 0)
        ImageSpaceTexture_ClearTexture(g_ImageSpaceEffectHDR_data);
    g_ImageSpaceEffectHDR_flag = 0;
}

// sub_14153d830  name: ImageSpaceEffectHDR::ClearAdaptedLight  // src: FO4_PDB (ImageSpaceEffectHDR::ClearAdaptedLight, Diaphora partial match (Local affinity, ratio 0.722), agrees with candidate rank 1)
// sub_14153d830: if (dword_1420d7610 >= 0) call sub_1415550d0(&unk_1420d7608); clear byte_14343635f.
// static
void ImageSpaceEffectHDR::ClearAdaptedLight() {
    SKD_FN(14153d830);
    if (g_ImageSpaceEffectHDR_int >= 0)
        ImageSpaceTexture_ClearTexture(g_ImageSpaceEffectHDR_data);
    (*(unsigned char*)&g_ImageSpaceEffectHDR_flag) = 0;  // clears the global flag after the optional call
}
