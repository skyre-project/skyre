// ImageSpaceEffectNoise: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectNoise.h
#include "polymorphic_object.h"
#include "types/Struct_14153d860.h"
#include "types/ImageSpaceManager.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectNoise.h"
#include "types/ImageSpaceShaderParam.h"
#include <stdint.h>
#include "skd_ints.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_141585440_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141585440_data {
    unsigned char _pad_0[0x2F8];
    char* noiseScrollShader;                       // 2F8  src: GUESS (low)
    char* noiseBlendShader;                       // 300  src: GUESS (low)
};
static_assert(sizeof(Struct_141585440_data) == 0x308, "Struct_141585440_data layout");
}

namespace {
// Struct_141585740_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141585740_data {
    unsigned char _pad_0[0x8];
    char* noiseTexture;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141585740_data) == 0x10, "Struct_141585740_data layout");
}

namespace {
// Struct_141585740_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141585740_data_2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141585740_data_2) == 0x10, "Struct_141585740_data_2 layout");
}

namespace {
// Struct_141585440_rtBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141585440_rtBase {
    unsigned char _pad_0[0x90];
    unsigned char imageSpaceEffect[0xB8];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int vertexConstantCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int pixelConstantCount;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_141585440_rtBase) == 0x164, "Struct_141585440_rtBase layout");
}
extern "C" char vtbl_141b4ed08[];
extern "C" unsigned char DAT_1420d9550[];
extern "C" void* DAT_143699128;
extern "C" unsigned long long DAT_143699130;
extern "C" unsigned DAT_143699138;
extern "C" unsigned long long DAT_143699140;
extern "C" unsigned DAT_143699148;
extern "C" unsigned long long DAT_143699150;
extern "C" unsigned DAT_143699158;
extern "C" unsigned long long DAT_143699160;
extern "C" unsigned DAT_143699168;
extern "C" unsigned long long DAT_143699170;
extern "C" unsigned DAT_143699178;
extern "C" char DAT_141b4ed08[];
extern "C" __int64 ReleaseRefCountedSlot_54ed0(volatile long** refSlot);  // 141554ed0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, unsigned n);  // 141553df0
extern "C" void* crt_NiMalloc(long long);  // 140eac790
extern "C" void crt_NiFree(void* p);  // 140eaca30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}
extern "C" void sub_141555130(char* a, unsigned int b);
extern "C" float DAT_143699120;
extern "C" float DAT_143699134;
extern "C" float DAT_143699144;
extern "C" float DAT_143699154;
extern "C" float DAT_143699164;
extern "C" float DAT_143699174;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float crt_logf(float);  // 1415a993c
extern "C" float crt_powf(float, float);  // 1415a98ca
// Opaque_1415864c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415864c0_ctx;

// sub_1415851f0  name: ImageSpaceEffectNoise::ImageSpaceEffectNoise  // src: FO4_PDB (order: between 141585150 and 141585440; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 426, here 346)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415851f0: ImageSpaceEffectNoise constructor: base init, vtable, five {0, -1, 0, 0, 0} parameter blocks
// (+0x90..+0x108, stride 0x20), singleton registration, 128-pair noise table copied to +0x110 and +0x210,
// and reset of the global noise-state block.
ImageSpaceEffectNoise* ImageSpaceEffectNoise::Construct() {
    SKD_FN(1415851f0);
    this->ImageSpaceEffect::Construct();
    (*(const ImageSpaceEffectNoise_vtbl**)this) = (const ImageSpaceEffectNoise_vtbl*)vtbl_141b4ed08;
    this->noiseMap.texture = 0;
    this->noiseMap.renderTarget = 0xFFFFFFFFu;
    *(u64*)&this->noiseMap.depthBuffer = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
    this->noiseMap.clampMode = 0;
    this->noiseMap.isAcquired = 0;
    this->texBuffer.texture = 0;
    this->texBuffer.renderTarget = 0xFFFFFFFFu;
    *(u64*)&this->texBuffer.depthBuffer = 0;
    this->texBuffer.clampMode = 0;
    this->texBuffer.isAcquired = 0;
    this->permutedTex2D.texture = 0;
    this->permutedTex2D.renderTarget = 0xFFFFFFFFu;
    *(u64*)&this->permutedTex2D.depthBuffer = 0;
    this->permutedTex2D.clampMode = 0;
    this->permutedTex2D.isAcquired = 0;
    this->permutedGradientTex.texture = 0;
    this->permutedGradientTex.renderTarget = 0xFFFFFFFFu;
    *(u64*)&this->permutedGradientTex.depthBuffer = 0;
    this->permutedGradientTex.clampMode = 0;
    this->permutedGradientTex.isAcquired = 0;
    g_ImageSpaceEffectNoise_ctor_data = this;
    this->isLoaded = 0;
    char* lo = (char*)&this->permutationTable;  // src: GUESS (medium)
    char* hi = (char*)&this->permutationTableRepeat;  // src: GUESS (medium)
    const unsigned char* src = ImageSpaceEffectNoise_Gain_permutation;  // src: GUESS (medium)
    for (unsigned n = 0x80; n; --n) {  // src: GUESS (low)
        unsigned char firstByte = src[0];  // src: GUESS (low)
        hi[0] = firstByte;
        lo[0] = firstByte;
        unsigned char secondByte = src[1];  // src: GUESS (low)
        hi[1] = secondByte;
        lo[1] = secondByte;
        lo += 2;
        hi += 2;
        src += 2;
    }
    ImageSpaceEffectNoise_fTexScroll0 = 0;
    g_ImageSpaceEffectNoise_ctor_data_2 = 0;
    ImageSpaceEffectNoise_fTexScroll1 = 0;
    g_ImageSpaceEffectNoise_ctor_int = 0;
    ImageSpaceEffectNoise_fTexScroll2 = 0;
    g_ImageSpaceEffectNoise_ctor_int_2 = 0;
    ImageSpaceEffectNoise_fTexScale = 0;
    g_ImageSpaceEffectNoise_float = 0;
    ImageSpaceEffectNoise_fAmplitude = 0;
    g_ImageSpaceEffectNoise_float_2 = 0;
    return this;
}

// sub_141585350  name: ImageSpaceEffectNoise::~ImageSpaceEffectNoise  // src: FO4_PDB (order: between 141585150 and 141585440; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 231, here 227)
// ImageSpaceEffectNoise dtor: reset vtable, release handles at +0x30 and +0x90..+0xF0, tail-call base dtor.
void ImageSpaceEffectNoise::Destruct() {
    SKD_FN(141585350);
    *(void**)this = ImageSpaceEffectNoise_vftable;
    // first param slot: release its object, then clear the slot
    Struct_14153d860* paramSlot = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
    if (paramSlot->unk00) {
        void* paramObj = paramSlot->unk00;  // src: GUESS (medium)
        ((PolymorphicObject*)paramObj)->DeletingDtor(1);
        Struct_14153d860* slotRef = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
        if (this->effectParams.freeIdx) {
            if (slotRef->unk00)
                this->effectParams.size += 0xffff;
        } else {
            this->effectParams.freeIdx = 1;
        }
        slotRef->unk00 = 0;
        paramSlot = (Struct_14153d860*)this->effectParams.data;
    }
    // second param slot, same release pattern
    void* paramObj1 = paramSlot->unk08;  // src: GUESS (medium)
    if (paramObj1) {
        ((PolymorphicObject*)paramObj1)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 1u) {
            if (this->effectParams.data[1])
                this->effectParams.size += 0xffff;
        } else {
            this->effectParams.freeIdx = 2;
        }
        ((void**)this->effectParams.data)[1] = 0;
    }
    // release the handles at +0xF0, +0xD0, +0xB0, +0x90
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->permutedGradientTex.texture);
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->permutedTex2D.texture);
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->texBuffer.texture);
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->noiseMap.texture);
    // tail-call base teardown
    this->ImageSpaceEffect::Destruct();
}

// sub_141585440  name: ImageSpaceEffectNoise::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectNoise, by order between named slots)
// sub_141585440: ImageSpaceEffect-style setup. Calls sub_141553df0(self,2), shrinks the pointer array at +0x48
// (u16 count +0x52, u16 capacity +0x50, u16 live count +0x54) to capacity 4, runs sub_141585a20 once, then creates two
// 0x80-byte render-target helper objects from the render-target slots at [[a2+0x28]+0x2F8] / +0x300, stores them
// in slots 0 and 1 of the table at +0x30 (u16 size +0x3A, u16 live +0x3C) and registers each via sub_141554150.
void ImageSpaceEffectNoise::Setup(ImageSpaceManager* renderCtx__p /* src: GUESS (low) */, ImageSpaceEffectParam* param) {
    SKD_FN(141585440);
    ImageSpaceManager* renderCtx = renderCtx__p;
    ImageSpaceEffect_SetEffectCount(this, 2);

    if (this->effectTextures.capacity != 4) {
        if (this->effectTextures.freeIdx > 4) {
            unsigned short i = 4;
            do {
                void** arr = (void**)this->effectTextures.data;
                if (arr[i]) {
                    arr[i] = 0;
                    this->effectTextures.size += 0xFFFF;
                }
                i++;
            } while (i < this->effectTextures.freeIdx);
            this->effectTextures.freeIdx = 4;
        }
        void** old = (void**)this->effectTextures.data;
        this->effectTextures.capacity = 4;
        *(void**)&this->effectTextures.data = crt_NiMalloc(0x20);
        unsigned short n = 0;
        unsigned short cnt = this->effectTextures.freeIdx;
        if (cnt) {
            do {
                ((void**)this->effectTextures.data)[n] = old[n];
                n++;
                cnt = this->effectTextures.freeIdx;
            } while (n < cnt);
        }
        while (cnt < this->effectTextures.capacity) {
            ((void**)this->effectTextures.data)[cnt] = 0;
            cnt++;
        }
        crt_NiFree(old);
    }
    if (!this->isLoaded)
        this->InitializeUtilityBuffers();

    ImageSpaceShaderParam* mem = (ImageSpaceShaderParam*)MMAlloc(0x80);  // src: GUESS (medium) raw 0x80-byte allocation
    ImageSpaceShaderParam* helperA = 0;  // src: GUESS (medium) first render-target helper
    if (mem)
        helperA = mem->Construct();
    char* rtRaw = ((Struct_141585440_data*)renderCtx->effects.data)->noiseScrollShader;  // src: GUESS (medium) render-target slot
    Struct_141585440_rtBase* rtBase = (Struct_141585440_rtBase*)(rtRaw - 0x90);  // src: GUESS (medium) RT object base
    if (!rtRaw)
        rtBase = 0;
    helperA->AllocateConstantGroups(rtBase->vertexConstantCount - 1, rtBase->pixelConstantCount);
    Struct_14153d860* slots;  // src: GUESS (medium) effectParams data array
    if (this->effectParams.freeIdx) {
        slots = (Struct_14153d860*)this->effectParams.data;
        if (!helperA) {
            if (slots->unk00)
                this->effectParams.size += 0xFFFF;
        } else {
            if (!slots->unk00)
                ++this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 1;
        if (helperA)
            ++this->effectParams.size;
        slots = (Struct_14153d860*)this->effectParams.data;
    }
    slots->unk00 = helperA;
    void* rtArg = rtBase ? (char*)&rtBase->imageSpaceEffect : 0;  // src: GUESS (low) render-target argument
    this->SetEffect(0, (__int64)rtArg, helperA, 0);

    mem = (ImageSpaceShaderParam*)MMAlloc(0x80);
    ImageSpaceShaderParam* helperB = 0;  // src: GUESS (medium) second render-target helper
    if (mem)
        helperB = mem->Construct();
    rtRaw = ((Struct_141585440_data*)renderCtx->effects.data)->noiseBlendShader;
    rtBase = (Struct_141585440_rtBase*)(rtRaw - 0x90);
    if (!rtRaw)
        rtBase = 0;
    helperB->AllocateConstantGroups(rtBase->vertexConstantCount - 1, rtBase->pixelConstantCount);
    if (this->effectParams.freeIdx > 1) {
        slots = (Struct_14153d860*)this->effectParams.data;
        if (!helperB) {
            if (slots->unk08)
                this->effectParams.size += 0xFFFF;
        } else {
            if (!slots->unk08)
                ++this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 2;
        if (helperB)
            ++this->effectParams.size;
        slots = (Struct_14153d860*)this->effectParams.data;
    }
    slots->unk08 = helperB;
    rtArg = rtBase ? (char*)&rtBase->imageSpaceEffect : 0;
    return (void)(this->SetEffect(1, (__int64)rtArg, helperB, 0));
}

// sub_141585740  name: ImageSpaceEffectNoise::Render  // src: FNV_XBOX_PDB (vtable slot 0x1 of ImageSpaceEffectNoise, by order between named slots)
// sub_141585740: configures shader/pass parameters and dispatches two render passes
void ImageSpaceEffectNoise::Render(BSTriShape* apGeometry /* name src: FO4_PDB */, ImageSpaceEffectParam* apParam /* name src: FO4_PDB */) {
    SKD_FN(141585740);
    // refresh params first if the effect is flagged as dirty
    if (this->paramsChanged) {
        this->paramsChanged = this->UpdateParams(apParam);
    }

    ImageSpaceEffect* firstEffect = (ImageSpaceEffect*)(*(void**)this->effects.data);  // src: GUESS (medium)
    ImageSpaceShaderParam* firstParams = (ImageSpaceShaderParam*)(*(void**)this->effectParams.data);  // src: GUESS (medium)

    // first pass: fill the parameter block for slots 0..5
    firstParams->SetPixelConstant(0, (*(float*)&ImageSpaceEffectNoise_fTexScroll0), g_ImageSpaceEffectNoise_Render_float, 0.0f, 0.0f);
    firstParams->SetPixelConstant(1, (*(float*)&ImageSpaceEffectNoise_fTexScroll1), g_ImageSpaceEffectNoise_Render_float_2, 0.0f, 0.0f);
    firstParams->SetPixelConstant(2, (*(float*)&ImageSpaceEffectNoise_fTexScroll2), g_ImageSpaceEffectNoise_Render_float_3, 0.0f, 0.0f);
    firstParams->SetPixelConstant(3, ImageSpaceEffectNoise_fNoiseScale, 0.0f, 0.0f, 0.0f);
    firstParams->SetPixelConstant(4, (*(float*)&ImageSpaceEffectNoise_fTexScale), g_ImageSpaceEffectNoise_Render_float_4, (*(float*)&g_ImageSpaceEffectNoise_float), 0.0f);
    firstParams->SetPixelConstant(5, (*(float*)&ImageSpaceEffectNoise_fAmplitude), g_ImageSpaceEffectNoise_Render_float_5, (*(float*)&g_ImageSpaceEffectNoise_float_2), 0.0f);

    firstEffect->SetEffectTexture(0, (char*)&this->texBuffer, 0);
    firstEffect->SetEffectTexture(1, (char*)*(void**)&((Struct_141585740_data*)this->effectTextures.data)->noiseTexture, 1);

    sub_141555130(*(char**)this->effectTextures.data, 3);
    sub_141555130(((Struct_141585740_data*)this->effectTextures.data)->noiseTexture, 3);

    firstEffect->Render(apGeometry, firstParams);

    // second pass uses the next entry of each array
    ImageSpaceEffect* secondEffect = (ImageSpaceEffect*)((Struct_141585740_data_2*)this->effects.data)->unk08;  // src: GUESS (medium)
    ImageSpaceShaderParam* secondParams = (ImageSpaceShaderParam*)((Struct_141585740_data_2*)this->effectParams.data)->unk08;  // src: GUESS (medium)

    secondParams->SetPixelConstant(0, (*(float*)&ImageSpaceEffectNoise_fTexScroll0), g_ImageSpaceEffectNoise_Render_float, 0.0f, 0.0f);
    secondParams->SetPixelConstant(1, (*(float*)&ImageSpaceEffectNoise_fTexScroll1), g_ImageSpaceEffectNoise_Render_float_2, 0.0f, 0.0f);
    secondParams->SetPixelConstant(2, (*(float*)&ImageSpaceEffectNoise_fTexScroll2), g_ImageSpaceEffectNoise_Render_float_3, 0.0f, 0.0f);
    secondParams->SetPixelConstant(3, ImageSpaceEffectNoise_fNoiseScale, 0.0f, 0.0f, 0.0f);

    secondEffect->SetEffectTexture(0, (char*)*(void**)this->effectTextures.data, 0);
    secondEffect->SetEffectTexture(1, (char*)&this->texBuffer, 0);

    sub_141555130(*(char**)this->effectTextures.data, 3);
    sub_141555130(((Struct_141585740_data*)this->effectTextures.data)->noiseTexture, 3);

    secondEffect->Render(apGeometry, secondParams);
}

// sub_141585b60  name: ImageSpaceEffectNoise::UpdateParams  // src: FO4_PDB (ImageSpaceEffectNoise::UpdateParams, Diaphora partial match (Local affinity, ratio 0.781), agrees with candidate rank 1)
// sub_141585b60: if (!self->byte[0x330]) sub_141585a20(self); return 1;
char ImageSpaceEffectNoise::UpdateParams() {
    SKD_FN(141585b60);
    if (!this->isLoaded)
        this->InitializeUtilityBuffers();
    return 1;
}

// sub_141586580  name: ImageSpaceEffectNoise::~ImageSpaceEffectNoise  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectNoise, by order between named slots)
long long ImageSpaceEffectNoise::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141586580);
    (*(void**)this) = ImageSpaceEffectNoise_vftable;
    Struct_14153d860* holder = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (low)
    if (holder->unk00) {
        void* ref = holder->unk00;  // src: GUESS (low)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
        Struct_14153d860* holderRef = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (low)
        if (this->effectParams.freeIdx) {
            if (holderRef->unk00)
                this->effectParams.size -= 1;
        } else {
            this->effectParams.freeIdx = 1;
        }
        holderRef->unk00 = 0;
        holder = (Struct_14153d860*)this->effectParams.data;
    }
    void** second = (void**)holder->unk08;  // src: GUESS (low)
    if (second) {
        void* ref2 = second;  // src: GUESS (low)
        ((PolymorphicObject*)ref2)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 1) {
            if (((Struct_141585740_data_2*)this->effectParams.data)->unk08)
                this->effectParams.size -= 1;
        } else {
            this->effectParams.freeIdx = 2;
        }
        ((Struct_141585740_data_2*)this->effectParams.data)->unk08 = 0;
    }
    // release the four embedded NiTArray-style members at +0x90..+0xF0 (ReleaseRefCountedSlot)
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->permutedGradientTex.texture);  // src: GUESS (low)
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->permutedTex2D.texture);  // src: GUESS (low)
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->texBuffer.texture);  // src: GUESS (low)
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->noiseMap.texture);  // src: GUESS (low)
    this->ImageSpaceEffect::Destruct();  // ImageSpaceEffect::Destruct
    if (freeFlag & 1)
        operator_delete_sized(this, 0x338);  // 0x338 = sizeof(ImageSpaceEffectNoise)
    return (long long)this;
}

// sub_141586480  name: ImageSpaceEffectNoise::Bias  // src: FO4_PDB (ImageSpaceEffectNoise::Bias, Diaphora partial match (Local affinity, ratio 0.754), agrees with candidate rank 1)
float ImageSpaceEffectNoise::Bias(float a /* name src: FO4_PDB */, float b /* name src: FO4_PDB */) {
    SKD_FN(141586480);
    s64 unusedCtx /* src: GUESS (low) */ = (s64)this;
    // log(value) scaled by -1/ln(2), used as the exponent
    float scaledLog = crt_logf(b) * -1.442695f;  // src: GUESS (medium)
    return crt_powf(a, scaledLog);
}

// sub_1415864c0  name: ImageSpaceEffectNoise::Gain  // src: FO4_PDB (ImageSpaceEffectNoise::Gain, exact hash of the masked bytes, unique on both sides)
float ImageSpaceEffectNoise::Gain(float x /* src: GUESS (medium) */, float b /* name src: FO4_PDB */) {
    SKD_FN(1415864c0);
    Opaque_1415864c0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1415864c0_ctx*)this;
    if (x < 0.001f) return 0.0f;
    if (x > 0.999f) return 1.0f;
    float logScale = crt_logf(1.0f - b) * -1.442695f;  // -1/ln(2) scaling of log(1-p) (src: GUESS (low))
    if (x >= 0.5f) {
        float mirrored = 1.0f - x;  // reflect around 0.5 (src: GUESS (low))
        return 1.0f - crt_powf(mirrored + mirrored, logScale) * 0.5f;  // src: GUESS (low)
    }
    float doubled = x + x;  // map [0, 0.5) onto [0, 1) (src: GUESS (low))
    return crt_powf(doubled, logScale) * 0.5f;  // src: GUESS (low)
}
