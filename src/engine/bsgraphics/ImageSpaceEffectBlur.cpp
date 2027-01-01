// ImageSpaceEffectBlur: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectBlur.h
#include "polymorphic_object.h"
struct ImageSpaceEffectParam;
#include "types/ImageSpaceManager.h"
#include "types/ImageSpaceEffectBlur.h"
#include "types/ImageSpaceEffect.h"
#include <stdint.h>
#include <stddef.h>
#include "mem_tag_ref_rwlock_guards.h"
#include "types/ImageSpaceShaderParam.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415836d0_DAT_1420d7558_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1415836d0_DAT_1420d7558_el {
    unsigned char unk00[0xF0];  // 00
};
}

namespace {
// Struct_g_ImageSpaceEffectHDR_Setup_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_g_ImageSpaceEffectHDR_Setup_data_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_141583340_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141583340_data {
    unsigned char _pad_0[0x8];
    void* blurParam;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141583340_data) == 0x10, "Struct_141583340_data layout");
}

namespace {
// Struct_1415836d0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415836d0_data {
    unsigned char _pad_0[0x10];
    void* sourceTexture;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1415836d0_data) == 0x18, "Struct_1415836d0_data layout");
}

namespace {
// Struct_1415836d0_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415836d0_data_2 {
    unsigned char _pad_0[0x8];
    char* blurParam;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415836d0_data_2) == 0x10, "Struct_1415836d0_data_2 layout");
}
struct PtrArr16;
extern "C" void ImageSpaceEffect_ctor_53950(void* base /* src: GUESS (medium) */);  // 141553950
extern "C" void NiTArray_SetSize(void* arr, unsigned newCap);  // 14150b8f0
extern "C" char DAT_141b4eb98[];
namespace {
// Struct_141583400_desc: render-target description whose interior pointer (+0x90) the effect table stores; src: SHAPE (class not known)
struct Struct_141583400_desc {
    unsigned char _pad_0[0x90];
    unsigned char imageSpaceEffect;  // 90  src: GUESS (medium)
    unsigned char _pad_91[0xB7];
    int vertexConstantCount;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int pixelConstantCount;  // 160  src: GUESS (medium)
};
}
namespace {
struct BaseInitGuard {
    void* p;  // src: GUESS (low)
    __forceinline BaseInitGuard(void* x /* src: GUESS (low) */) : p(x) { ImageSpaceEffect_ctor_53950(x); }
    ~BaseInitGuard() {}
};
}
extern "C" __int64 ImageSpaceEffect_dtor_53a30(ImageSpaceEffect* self);  // 141553a30
extern "C" void ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, unsigned n);  // 141553df0
extern "C" void ImageSpaceShaderParam_AllocateConstantGroups(void* self, int a, int b);  // 14150b630
extern "C" void ImageSpaceShaderParam_SetBlurClearMode(void* self);  // 14152b1e0
extern "C" void* ImageSpaceShaderParam_ctor(void* self);  // 14152ae10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Shared {
    char d[0x80];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x80); }
    Shared() { ImageSpaceShaderParam_ctor(this); }
};
}
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b1b0(ImageSpaceShaderParam* constBuffer /* src: GUESS (low) */, int index, const void* src, int nbytes);  // 14152b1b0
extern "C" void ImageSpaceTexture_GetDimensions(void* texture /* src: GUESS (low) */, int* w, int* h);  // 141555030
extern "C" char DAT_1420d7558[];
extern "C" char DAT_143698f20[];
extern "C" char DAT_143699010[];
extern "C" float DAT_143698f10;
extern "C" float DAT_14181fe50;
extern "C" float DAT_1420d9544;
extern "C" float DAT_1420d9548;
extern "C" float DAT_1420d694c;

// sub_1415832e0  name: ImageSpaceEffectBlur::ImageSpaceEffectBlur  // src: LE_MAP (??0ImageSpaceEffectBlur@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ImageSpaceEffectBlur ctor: base init, vtable store, reserve array(4) at +0x40, init fields at +0x90/+0x94.
ImageSpaceEffectBlur* ImageSpaceEffectBlur::Construct() {
    SKD_FN(1415832e0);
    BaseInitGuard guard((void*)this);  // src: GUESS (low)
    (*(void**)this) = ImageSpaceEffectBlur_vftable;
    // effectTextures sits at +0x40; the reserve call takes it as a raw array
    NiTArray_SetSize(&this->effectTextures, 4u);
    this->radius = -1;
    *(short*)&this->brightPass = 0x100;
    return this;
}

// sub_141583340  name: ImageSpaceEffectBlur::~ImageSpaceEffectBlur  // src: GUESS (confidence: medium) (resets vptr, releases two held refs at +0x30, tail-calls ImageSpaceEffect::Teardown)
// ImageSpaceEffectBlur ctor/dtor body: reset vptr, release two held refs at +0x30, tail-call base cleanup.
__int64 ImageSpaceEffectBlur::Destruct() {
    SKD_FN(141583340);
    *(char**)this = ImageSpaceEffectBlur_vftable;
    ImageSpaceEffectParam** holder = (ImageSpaceEffectParam**)this->effectParams.data;  // src: GUESS (medium)
    if (holder[0]) {
        void* ref = holder[0];  // src: GUESS (medium)
        // Release the first held ref via its vtable slot 0.
        ((PolymorphicObject*)ref)->DeletingDtor(1);
        ImageSpaceEffectParam** holderAgain = (ImageSpaceEffectParam**)this->effectParams.data;  // src: GUESS (medium)
        if (this->effectParams.freeIdx) {
            if (holderAgain[0])
                this->effectParams.size += 0xffff;
        } else {
            this->effectParams.freeIdx = 1;
        }
        holderAgain[0] = 0;
        holder = (ImageSpaceEffectParam**)this->effectParams.data;
    }
    char* child = (char*)holder[1];  // src: GUESS (medium)
    if (child) {
        // Release the second held ref via its vtable slot 0.
        ((PolymorphicObject*)child)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 1) {
            if (((Struct_141583340_data*)this->effectParams.data)->blurParam)
                this->effectParams.size += 0xffff;
        } else {
            this->effectParams.freeIdx = 2;
        }
        ((Struct_141583340_data*)this->effectParams.data)->blurParam = 0;
    }
    // Tail call: base ImageSpaceEffect teardown.
    return ImageSpaceEffect_dtor_53a30(this);
}

// sub_141583400  name: ImageSpaceEffectBlur::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectBlur, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141583400: set up a two-slot render-pass description at self, creating a shared data object (sub_14152ae10 + sub_14150b630
// + sub_14152b1e0) for each of the two source render targets chosen from the table at srcTargets->+0x28.
void ImageSpaceEffectBlur::Setup(ImageSpaceManager* srcTargets__p /* src: GUESS (low) */, ImageSpaceEffectParam* param) {
    SKD_FN(141583400);
    ImageSpaceManager* srcTargets = srcTargets__p;
    ImageSpaceEffect_SetEffectCount(this, 2);
    unsigned texIdx = 4;  // src: GUESS (medium) selects pass texture set from unk94
    if (!this->brightPass) texIdx = 3;
    NiTArray_SetSize(&this->effectTextures, texIdx);
    int baseIdx = this->radius;  // src: GUESS (medium) field radius used as base index
    int idxBase = 0x48;  // src: GUESS (low)
    if (this->hdrPass) idxBase = 0x41;
    int idxSel = idxBase;  // src: GUESS (low)
    if (this->brightPass) idxSel = 0x4F;
    u64 slotIdx0 = (unsigned)(idxSel + baseIdx - 1);  // src: GUESS (low)
    u64 slotIdx1 = (unsigned)(idxBase + baseIdx - 1);  // src: GUESS (low)

    Shared* pass0 = new Shared;  // src: GUESS (medium) first shared data object
    ImageSpaceEffect* firstTarget = srcTargets->effects.data[slotIdx0];  // src: GUESS (low)
    Struct_141583400_desc* desc0 = (Struct_141583400_desc*)((char*)firstTarget - 0x90);  // src: GUESS (low)
    if (!firstTarget) desc0 = 0;
    ImageSpaceShaderParam_AllocateConstantGroups(pass0, desc0->vertexConstantCount - 1, desc0->pixelConstantCount);
    ImageSpaceShaderParam_SetBlurClearMode(pass0);
    ImageSpaceEffectParam** paramSlots;  // src: GUESS (low) effectParams slot pointer
    if (this->effectParams.freeIdx) {
        paramSlots = (ImageSpaceEffectParam**)this->effectParams.data;
        if (pass0) {
            if (!paramSlots[0]) ++this->effectParams.size;
        } else if (paramSlots[0]) {
            --this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 1;
        if (pass0) ++this->effectParams.size;
        paramSlots = (ImageSpaceEffectParam**)this->effectParams.data;
    }
    paramSlots[0] = (ImageSpaceEffectParam*)pass0;
    if (this->brightPass)
        this->SetEffectInputs(0, 1, 3, 0, 0);
    else
        this->SetEffectInputs(0, 1, 0);
    this->SetEffect(0, (__int64)(desc0 ? (void*)&desc0->imageSpaceEffect : (void*)0), (ImageSpaceShaderParam*)pass0, 2);

    Shared* pass1 = new Shared;  // src: GUESS (medium) second shared data object
    ImageSpaceEffect* secondTarget = srcTargets->effects.data[slotIdx1];  // src: GUESS (low)
    Struct_141583400_desc* desc1 = (Struct_141583400_desc*)((char*)secondTarget - 0x90);  // src: GUESS (low)
    if (!secondTarget) desc1 = 0;
    ImageSpaceShaderParam_AllocateConstantGroups(pass1, desc1->vertexConstantCount - 1, desc1->pixelConstantCount);
    ImageSpaceShaderParam_SetBlurClearMode(pass1);
    ImageSpaceEffectParam** paramSlots1;  // src: GUESS (low) second effectParams slot
    if (this->effectParams.freeIdx > 1) {
        paramSlots1 = (ImageSpaceEffectParam**)*(long long*)&this->effectParams.data;
        if (pass1) {
            if (!paramSlots1[1]) ++this->effectParams.size;
        } else if (paramSlots1[1]) {
            --this->effectParams.size;
        }
    } else {
        this->effectParams.freeIdx = 2;
        if (pass1) ++this->effectParams.size;
        paramSlots1 = (ImageSpaceEffectParam**)*(long long*)&this->effectParams.data;
    }
    paramSlots1[1] = (ImageSpaceEffectParam*)pass1;
    this->SetEffectInputs(1, 2, 0);
    this->SetEffect(1, (__int64)(desc1 ? (void*)&desc1->imageSpaceEffect : (void*)0), (ImageSpaceShaderParam*)pass1, 0);
}

// sub_1415836d0  name: ImageSpaceEffectBlur::UpdateParams  // src: FO4_PDB (order: between 141583400 and 141583e00; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 2031, here 1823)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415836d0 -- build the 15-tap sample-offset tables (DAT_143698f20: x offsets, DAT_143699010: y offsets; vec3 at
// 16-byte stride, z = interpolated tap weight between two weight rows of DAT_1420d7558) for the blur/bloom pass of
// this (+0x90 = blur level) and upload the used part of both tables into the two constant buffers of *(this+0x30).
char ImageSpaceEffectBlur::UpdateParams() {
    SKD_FN(1415836d0);
    // retail passes the addresses of two 8-byte stack slots; only the low dword is written/read
    int wSlot[2];  // src: GUESS (medium)
    int hSlot[2];  // src: GUESS (medium)
    ImageSpaceTexture_GetDimensions(((Struct_1415836d0_data*)this->effectTextures.data)->sourceTexture, wSlot, hSlot);

    int level = this->radius;  // src: GUESS (medium)
    int rowB = level > 7 ? 7 : level;  // src: GUESS (medium)
    int rowA = 1;  // src: GUESS (medium)
    if (level - 1 >= rowA)
        rowA = level - 1;
    float blurFraction = (float)level - ImageSpaceEffectBlur_fBlurRadius;  // src: GUESS (low)
    float lerpWeight = 1.0f - blurFraction;  // src: GUESS (low)
    if (lerpWeight == 0.0f)
        lerpWeight = 1.0f;
    float invW = 1.0f / (float)wSlot[0];  // src: GUESS (medium)
    float invH = 1.0f / (float)hSlot[0];  // src: GUESS (medium)
    int tblOff = (7 - rowB) * 4;  // src: GUESS (medium)
    float seven = kFloat_7;  // src: GUESS (low)

    const char* srcA = (char*)&((Struct_1415836d0_DAT_1420d7558_el*)g_ImageSpaceEffectBlur_UpdateParams_data)[(long long)rowA];  // src: GUESS (medium)
    const char* srcB = (char*)&((Struct_1415836d0_DAT_1420d7558_el*)g_ImageSpaceEffectBlur_UpdateParams_data)[(long long)rowB];  // src: GUESS (medium)

    int tapCenter = 2;  // src: GUESS (low)
    for (int iter = 0; iter < 3; iter++) {  // src: GUESS (medium)
        for (int j = 0; j < 5; j++) {  // src: GUESS (medium)
            float c = (float)(tapCenter - 2 + j) - seven;  // src: GUESS (low)
            float* ta = (float*)&((float(*)[5][4])g_ImageSpaceEffectBlur_UpdateParams_data_2)[iter][j];  // src: GUESS (medium)
            float* tb = (float*)&((float(*)[5][4])g_ImageSpaceEffectBlur_UpdateParams_data_3)[iter][j];  // src: GUESS (medium)
            float a = *(const float*)&((float(*)[5][4])srcA)[iter][j];  // src: GUESS (low)
            float b = *(const float*)&((float(*)[5][4])srcB)[iter][j];  // src: GUESS (low)
            float lerp = (b - a) * lerpWeight + a;  // src: GUESS (medium)
            ta[1] = 0.0f;
            tb[0] = 0.0f;
            tb[1] = c * invH;
            ta[0] = c * invW;
            ta[2] = lerp;
            tb[2] = lerp;
        }
        tapCenter += 5;
    }

    ImageSpaceEffectParam** cbs = (ImageSpaceEffectParam**)this->effectParams.data;  // src: GUESS (medium)
    ImageSpaceShaderParam* firstBuffer = (ImageSpaceShaderParam*)(cbs[0]);  // src: GUESS (medium)
    int nextIdx;  // src: GUESS (medium)
    if (this->brightPass == 0) {
        ((bool (*)(char* constBuffer /* src: GUESS (low) */))ImageSpaceShaderParam_SetBlurClearMode)((char*)firstBuffer);
        float x = *(unsigned char*)&this->usesDynamicResolution ? 0.0f : 1.0f;  // src: GUESS (low)
        float f = g_SetFramebufferRange_Execute_float;  // src: GUESS (low)
        firstBuffer->SetPixelConstant(0, x, 0.0f, f, 1.0f / f);
        nextIdx = 1;
    } else {
        ((bool (*)(char* constBuffer /* src: GUESS (low) */))ImageSpaceShaderParam_SetBlurClearMode)((char*)firstBuffer);
        firstBuffer->SetPixelConstant(0, g_ImageSpaceEffectHDR_Render_float, g_ImageSpaceEffectHDR_Render_float_2, 0.0f, 0.0f);
        float x = *(unsigned char*)&this->usesDynamicResolution ? 0.0f : 1.0f;  // src: GUESS (low)
        float f = g_SetFramebufferRange_Execute_float;  // src: GUESS (low)
        firstBuffer->SetPixelConstant(1, x, 0.0f, f, 1.0f / f);
        nextIdx = 2;
    }
    int bytes = (rowB << 5) + 0x10;  // src: GUESS (medium)
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(firstBuffer, nextIdx, (char*)&((Struct_g_ImageSpaceEffectHDR_Setup_data_el*)g_ImageSpaceEffectBlur_UpdateParams_data_3)[(long long)tblOff], bytes);

    ImageSpaceShaderParam* secondBuffer = (ImageSpaceShaderParam*)((Struct_1415836d0_data_2*)this->effectParams.data)->blurParam;  // src: GUESS (medium)
    ((bool (*)(char* constBuffer /* src: GUESS (low) */))ImageSpaceShaderParam_SetBlurClearMode)((char*)secondBuffer);
    float x2 = *(unsigned char*)&this->usesDynamicResolution ? 0.0f : 1.0f;  // src: GUESS (low)
    float framebufferRange = g_SetFramebufferRange_Execute_float;  // src: GUESS (low)
    secondBuffer->SetPixelConstant(0, x2, 0.0f, framebufferRange, 1.0f / framebufferRange);
    ImageSpaceShaderParam_SetPixelConstant_2b1b0(secondBuffer, 1, (char*)&((Struct_g_ImageSpaceEffectHDR_Setup_data_el*)g_ImageSpaceEffectBlur_UpdateParams_data_2)[(long long)tblOff], bytes);
    return 0;
}

// sub_141584af0  name: ImageSpaceEffectBlur::~ImageSpaceEffectBlur  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectBlur, by order between named slots)
// ImageSpaceEffectBlur dtor body: reset vtable, release held refs at +0x30, base cleanup, conditional free (0x98).
ImageSpaceEffectBlur* ImageSpaceEffectBlur::DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */) {
    SKD_FN(141584af0);
    ImageSpaceEffectBlur* self = this;  // object being destroyed; vtable is reset first so base calls see the base vtable
    *(void**)self = ImageSpaceEffectBlur_vftable;
    ImageSpaceEffectParam** refs = (ImageSpaceEffectParam**)this->effectParams.data;  // held-reference block (src: GUESS (low))
    if (refs[0]) {
        void* obj = refs[0];  // first held ref, released with flag 1 (src: GUESS (low))
        ((PolymorphicObject*)obj)->DeletingDtor(1);
        ImageSpaceEffectParam** refs2 = (ImageSpaceEffectParam**)this->effectParams.data;  // re-read after the release call (src: GUESS (low))
        if (this->effectParams.freeIdx) {
            if (refs2[0])
                --this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
        }
        refs2[0] = 0;
        refs = (ImageSpaceEffectParam**)this->effectParams.data;
    }
    void** ref2 = (void**)refs[1];  // second held ref (src: GUESS (low))
    if (ref2) {
        ((PolymorphicObject*)ref2)->DeletingDtor(1);
        if (this->effectParams.freeIdx > 1) {
            if (((Struct_141583340_data*)this->effectParams.data)->blurParam)
                --this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 2;
        }
        ((Struct_141583340_data*)this->effectParams.data)->blurParam = 0;
    }
    self->ImageSpaceEffect::Destruct();  // base-class cleanup
    if (freeFlags & 1)  // bit 0: free the storage (size 0x98)
        operator_delete_sized(self, 0x98);
    return self;
}

// sub_141584cc0  name: ImageSpaceEffectBlur::SetField94  // src: GUESS (confidence: low) (writes the field at that offset; nothing else happens)
void ImageSpaceEffectBlur::SetField94(unsigned char b) {
    SKD_FN(141584cc0);
    this->brightPass = b;
}

// sub_141584cd0  name: ImageSpaceEffectBlur::SetField95  // src: GUESS (confidence: low) (writes the field at that offset; nothing else happens)
void ImageSpaceEffectBlur::SetField95(unsigned char b) {
    SKD_FN(141584cd0);
    this->hdrPass = b;
}

// sub_141584ce0  name: ImageSpaceEffectBlur::SetField90  // src: GUESS (confidence: low) (writes the field at that offset; nothing else happens)
void ImageSpaceEffectBlur::SetField90(unsigned int b) {
    SKD_FN(141584ce0);
    this->radius = b;
}
