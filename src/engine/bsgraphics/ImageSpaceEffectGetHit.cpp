// ImageSpaceEffectGetHit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectGetHit.h
#include "polymorphic_object.h"
struct ImageSpaceEffectParam;
#include "types/ImageSpaceTexture.h"
#include "types/Struct_141582a80.h"
#include "types/Struct_14153ca00.h"
#include "types/ImageSpaceEffectTextureSlotBlock.h"
#include "types/ImageSpaceManager.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectGetHit.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "mem_tag_ref_rwlock_guards.h"
#include "types/ImageSpaceShaderParam.h"
#include "global_names.h"  // global names

namespace {
// Struct_141582c10_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141582c10_data {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
    unsigned char _pad_58[0xB8];
    void* unk110;  // 110
    unsigned char _pad_118[0x28];
    char* unk140;  // 140
};
static_assert(sizeof(Struct_141582c10_data) == 0x148, "Struct_141582c10_data layout");
}

namespace {
// Struct_141582c10_pass: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141582c10_pass {
    unsigned char _pad_0[0x30];
    void* vertexConstantGroup;                        // 30  src: GUESS (low) (field of ImageSpaceShaderParam)
    int vertexConstantGroupSize;                          // 38  src: GUESS (low) (field of ImageSpaceShaderParam)
    unsigned char _pad_3C[0x4];
    void* pixelConstantGroup;                        // 40  src: GUESS (low) (field of ImageSpaceShaderParam)
    int pixelConstantGroupSize;                          // 48  src: GUESS (low) (field of ImageSpaceShaderParam)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_141582c10_pass) == 0x50, "Struct_141582c10_pass layout");
}

namespace {
// Struct_141582fc0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141582fc0_data {
    unsigned char _pad_0[0x18];
    char* secondBuffer;                        // 18  src: GUESS (low)
    char* thirdBuffer;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141582fc0_data) == 0x28, "Struct_141582fc0_data layout");
}

namespace {
// Struct_1415831c0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415831c0_data {
    unsigned char _pad_0[0x18];
    char* shaderParam;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415831c0_data) == 0x20, "Struct_1415831c0_data layout");
}

namespace {
// Struct_141582c10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141582c10_entry {
    unsigned char _pad_0[0x90];
    unsigned char effect[0xB8];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int vsConstantCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int countB;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_141582c10_entry) == 0x164, "Struct_141582c10_entry layout");
}

// Opaque_141582a80_slotRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141582a80_slotRef;

// Opaque_141582a80_slotRef2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141582a80_slotRef2;

// Opaque_141582c10_oldIdx0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141582c10_oldIdx0;

// Opaque_141582c10_oldIdx1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141582c10_oldIdx1;
struct PtrArr16;
extern "C" char DAT_141b4ea48[];
extern "C" void ImageSpaceTexture_ctor(void* p);  // 14043df10
extern "C" void ReleaseRefCountedSlot_54ed0(void* p);  // 141554ed0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiTArray_SetSize(void* arr, unsigned newCap);  // 14150b8f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, unsigned n);  // 141553df0
extern "C" void* ImageSpaceShaderParam_ctor(void* self);  // 14152ae10
namespace {
struct Shared {
    char d[0x80];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x80); }
    Shared() { ImageSpaceShaderParam_ctor(this); }
};
static __forceinline unsigned long long Sat4(long long cnt) {
    unsigned long long hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(4, (unsigned long long)(long long)(int)(4 * (int)cnt), &hi);  // src: GUESS (low)
    return hi ? ~0ULL : lo;
}
}
#define SLOT(K, FIRST) \
    { \
        unsigned short* cnt /* src: GUESS (low) */ = (unsigned short*)&((ImageSpaceEffect*)obj)->effectParams.freeIdx; \
        if (*cnt > (K)) { \
            if (((long long*)(((ImageSpaceEffect*)obj)->effectParams.data))[(K)]) --((ImageSpaceEffect*)obj)->effectParams.size; \
        } else { \
            *cnt = (K) + 1; \
        } \
        ((long long*)(((ImageSpaceEffect*)obj)->effectParams.data))[(K)] = 0; \
    }
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* p, unsigned int v);  // 141554f40
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_143698f00;
extern "C" float DAT_143698f0c;
extern "C" float DAT_143698f10;
extern "C" float DAT_1420d68d0;
extern "C" float DAT_141b4ea98;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
namespace {
struct SlotTable {
    char pad0[0x48];
    void** data;
    uint16_t pad50;
    uint16_t maxIdx;
    uint16_t usedCount;
};

__forceinline void ClearSlot(SlotTable* t, uint16_t idx) {
    if (idx < t->maxIdx) {
        if (t->data[idx]) {
            --t->usedCount;
        }
    } else {
        t->maxIdx = idx + 1;
    }
    t->data[idx] = nullptr;
}
}

// sub_141582a10  name: ImageSpaceEffectGetHit::ImageSpaceEffectGetHit  // src: LE_MAP (??0ImageSpaceEffectGetHit@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ImageSpaceEffectGetHit ctor: base init, vtable store, array init at +0x98 (3 x 0x20), reserve 5 at +0x40.
ImageSpaceEffectGetHit* ImageSpaceEffectGetHit::Construct() {
    SKD_FN(141582a10);
    try {
        this->ImageSpaceEffect::Construct();
        // store the class vtable pointer at offset 0
        (*(void**)this) = ImageSpaceEffectGetHit_vftable;
        EHVectorConstructorIterator(this->buffers, 0x20, 3, ImageSpaceTexture_ctor, ReleaseRefCountedSlot_54ed0);
        // +0x40 is the effectTextures array member
        NiTArray_SetSize(&this->effectTextures, 5u);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141582a80  name: ImageSpaceEffectGetHit::~ImageSpaceEffectGetHit  // src: LE_MAP (??1ImageSpaceEffectGetHit@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ImageSpaceEffectGetHit cleanup: reset vtable, release refcounted slots, destroy array, tail-call base dtor.
void ImageSpaceEffectGetHit::ReleaseMembers() {
    SKD_FN(141582a80);
    // Members beyond the inferred header prefix are still accessed by byte offset.
    ImageSpaceEffectGetHit* base = this;  // src: GUESS (medium)
    (*(void**)this) = ImageSpaceEffectGetHit_vftable;
    Struct_141582a80* slotHolder = (Struct_141582a80*)*(char**)&base->effectTextures.data;  // src: GUESS (medium)
    Opaque_141582a80_slotRef* slotRef = (Opaque_141582a80_slotRef*)slotHolder->unk10;  // src: GUESS (medium)
    if (slotRef) {
        ReleaseRefCountedSlot_54ed0(slotRef);
        operator_delete_sized(slotRef, 0x20);
        ImageSpaceEffectTextureSlotBlock* holderAgain = (ImageSpaceEffectTextureSlotBlock*)*(char**)&base->effectTextures.data;  // src: GUESS (medium)
        // Drop the shared-count only when the slot was actually filled.
        if (base->effectTextures.freeIdx > 2) {
            if (holderAgain->data)
                --base->effectTextures.size;
        } else {
            base->effectTextures.freeIdx = 3;
        }
        holderAgain->data = 0;
    }
    Struct_141582a80* slotHolder2 = (Struct_141582a80*)*(char**)&base->effectTextures.data;  // src: GUESS (medium)
    Opaque_141582a80_slotRef2* slotRef2 = (Opaque_141582a80_slotRef2*)slotHolder2->unk18;  // src: GUESS (medium)
    if (slotRef2) {
        ReleaseRefCountedSlot_54ed0(slotRef2);
        operator_delete_sized(slotRef2, 0x20);
        ImageSpaceEffectTextureSlotBlock* holderAgain2 = (ImageSpaceEffectTextureSlotBlock*)*(char**)&base->effectTextures.data;  // src: GUESS (medium)
        if (base->effectTextures.freeIdx > 3) {
            if (holderAgain2->unk18)
                --base->effectTextures.size;
        } else {
            base->effectTextures.freeIdx = 4;
        }
        holderAgain2->unk18 = 0;
    }
    Struct_14153ca00* holder3 = (Struct_14153ca00*)*(char**)&base->effectParams.data;  // src: GUESS (medium)
    void* objRef = holder3->unk08;  // src: GUESS (medium)
    if (objRef) {
        ((PolymorphicObject*)objRef)->DeletingDtor(1);
        ImageSpaceEffectParam** holderAgain3 = (ImageSpaceEffectParam**)*(char**)&base->effectParams.data;  // src: GUESS (medium)
        if (base->effectParams.freeIdx > 1) {
            if (holderAgain3[1])
                --base->effectParams.size;
        } else {
            base->effectParams.freeIdx = 2;
        }
        holderAgain3[1] = 0;
    }
    Struct_14153ca00* holder4 = (Struct_14153ca00*)*(char**)&base->effectParams.data;  // src: GUESS (medium)
    void* objRef2 = holder4->unk18;  // src: GUESS (medium)
    if (objRef2) {
        ((PolymorphicObject*)objRef2)->DeletingDtor(1);
        if (base->effectParams.freeIdx > 3) {
            if (((void**)base->effectParams.data)[3])
                --base->effectParams.size;
        } else {
            base->effectParams.freeIdx = 4;
        }
        ((void**)base->effectParams.data)[3] = 0;
    }
    // Destroy the 0x20-byte element array at +0x98 (3 entries) before the base teardown.
    CRT_EHVectorDestructorIterator(base->buffers, 0x20, 3, ReleaseRefCountedSlot_54ed0);
    base->Destruct();
}

// sub_141582c10  name: ImageSpaceEffectGetHit::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectGetHit, by order between named slots)
// sub_141582c10: set up a four-slot render-pass description at obj from the render target manager at mgr and build the
// per-pass shared data object (two index arrays sized from the target's counts).
void ImageSpaceEffectGetHit::Setup(ImageSpaceManager* mgr__p /* src: GUESS (medium) */, ImageSpaceEffectParam* param) {
    SKD_FN(141582c10);
    ImageSpaceManager* mgr = mgr__p;
    char* obj /* src: GUESS (medium) */ = (char*)this;
    ImageSpaceEffectGetHit* const self = (ImageSpaceEffectGetHit*)obj;  // src: GUESS (high)
    ImageSpaceEffect_SetEffectCount(self, 4);
    NiTArray_SetSize((char*)&((ImageSpaceEffectGetHit*)obj)->effectTextures.__vftable, 5);
    SLOT(0, 1);
    self->SetEffectInputs(0, 1, 0);
    self->SetEffect(0, (__int64)((Struct_141582c10_data*)mgr->effects.data)->unk110, 0, 2);
    SLOT(1, 2);
    self->SetEffectInputs(1, 2, 3, 0, 0);
    self->SetEffect(1, (__int64)((Struct_141582c10_data*)mgr->effects.data)->unk50, 0, 4);
    SLOT(2, 3);
    self->SetEffectInputs(2, 4, 3, 0, 0);
    self->SetEffect(2, (__int64)((Struct_141582c10_data*)mgr->effects.data)->unk50, 0, 2);
    Shared* pass = new Shared;  // src: GUESS (medium) per-pass shared data
    char* list = ((Struct_141582c10_data*)mgr->effects.data)->unk140;  // src: GUESS (low)
    Struct_141582c10_entry* entry = (Struct_141582c10_entry*)(list - 0x90);  // src: GUESS (low)
    if (!list) entry = 0;
    int countB = entry->countB;  // src: GUESS (low)
    int countA = entry->vsConstantCount - 1;  // src: GUESS (low)
    {
        AutoMemContext tag(MC_RENDER_IMAGESPACE);  // src: GUESS (low) allocation tag for the index arrays
        Opaque_141582c10_oldIdx0* oldIdx0 = (Opaque_141582c10_oldIdx0*)((Struct_141582c10_pass*)pass)->vertexConstantGroup;  // src: GUESS (medium)
        MMFree(oldIdx0);
        Opaque_141582c10_oldIdx1* oldIdx1 = (Opaque_141582c10_oldIdx1*)((Struct_141582c10_pass*)pass)->pixelConstantGroup;  // src: GUESS (medium)
        MMFree(oldIdx1);
        if (countA > 0) {
            unsigned long long sz = Sat4(countA);  // src: GUESS (high)
            ((Struct_141582c10_pass*)pass)->vertexConstantGroup = MMAlloc(sz);
            ((Struct_141582c10_pass*)pass)->vertexConstantGroupSize = countA;
        }
        if (countB > 0) {
            unsigned long long sz = Sat4(countB);  // src: GUESS (high)
            ((Struct_141582c10_pass*)pass)->pixelConstantGroup = MMAlloc(sz);
            ((Struct_141582c10_pass*)pass)->pixelConstantGroupSize = countB;
        }
    }
    ImageSpaceEffectParam** paramData = (ImageSpaceEffectParam**)self->effectParams.data;  // src: GUESS (high)
    if (self->effectParams.freeIdx > 3) {
        if (!paramData[3]) ++self->effectParams.size;
    } else {
        self->effectParams.freeIdx = 4;
        ++self->effectParams.size;
    }
    paramData[3] = (ImageSpaceEffectParam*)pass;
    self->SetEffectInputs(3, 1, 2, 0, 0);
    self->SetEffect(3, (__int64)(entry ? (void*)&entry->effect : (void*)0), (ImageSpaceShaderParam*)pass, 0);
}

// sub_141582fc0  name: ImageSpaceEffectGetHit::BorrowTextures  // src: FNV_XBOX_PDB (vtable slot 0x4 of ImageSpaceEffectGetHit, by order between named slots)
// sub_141582fc0: update three linked-slot pointers in the record at [this+0x48] with 16-bit count tracking.
void ImageSpaceEffectGetHit::BorrowTextures(ImageSpaceEffectParam* param) {
    SKD_FN(141582fc0);
    ImageSpaceTexture* slot = (ImageSpaceTexture*)&this->buffers[0];  // src: GUESS (medium) [retyped slot -> ImageSpaceTexture: GUESS (confidence: low), read off the code]
    ImageSpaceTexture_SetTextureRenderTarget(slot, 0x13);  // BSTextureRef::Reset on the slot before relinking
    ImageSpaceEffectTextureSlotBlock* data;  // src: GUESS (medium)
    if (this->effectTextures.freeIdx > 2) {
        data = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;
        char* linked = (char*)data->data;  // src: GUESS (low)
        if (slot) {
            if (!linked) ++this->effectTextures.size;
        } else if (linked) {
            this->effectTextures.size += 0xffff;
        }
    } else {
        this->effectTextures.freeIdx = 3;
        if (slot) ++this->effectTextures.size;
        data = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;
    }
    data->data = slot;

    slot = (ImageSpaceTexture*)&this->buffers[1];
    ImageSpaceTexture_SetTextureRenderTarget(slot, 0x13);
    if (this->effectTextures.freeIdx > 3) {
        char* linked = ((Struct_141582fc0_data*)this->effectTextures.data)->secondBuffer;  // src: GUESS (low)
        if (slot) {
            if (!linked) ++this->effectTextures.size;
        } else if (linked) {
            this->effectTextures.size += 0xffff;
        }
    } else {
        this->effectTextures.freeIdx = 4;
        if (slot) ++this->effectTextures.size;
    }
    ((Struct_141582fc0_data*)this->effectTextures.data)->secondBuffer = (char*)slot;

    slot = (ImageSpaceTexture*)&this->buffers[2];
    ImageSpaceTexture_SetTextureRenderTarget(slot, 0x14);
    if (this->effectTextures.freeIdx > 4) {
        char* linked = ((Struct_141582fc0_data*)this->effectTextures.data)->thirdBuffer;  // src: GUESS (low)
        if (slot) {
            if (!linked) ++this->effectTextures.size;
        } else if (linked) {
            this->effectTextures.size += 0xffff;
        }
    } else {
        this->effectTextures.freeIdx = 5;
        if (slot) ++this->effectTextures.size;
    }
    data = (ImageSpaceEffectTextureSlotBlock*)this->effectTextures.data;
    data->unk20 = slot;
    return;
}

// sub_1415831c0  name: ImageSpaceEffectGetHit::UpdateParams  // src: FNV_XBOX_PDB (vtable slot 0x7 of ImageSpaceEffectGetHit, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
bool ImageSpaceEffectGetHit::UpdateParams(void* param) {
    SKD_FN(1415831c0);
    ImageSpaceShaderParam* effectParamObj = (ImageSpaceShaderParam*)((Struct_1415831c0_data*)this->effectParams.data)->shaderParam;  // src: GUESS (low)
    float scale = ImageSpaceManager_pInstance->data.modData.data[5];  // src: GUESS (medium) (global +0x12C float used as scale)
    float one = kFloat_1_copy10;  // src: GUESS (low)
    effectParamObj->SetPixelConstant(0, one, 0.0f, g_ImageSpaceEffectGetHit_UpdateParams_float * g_ImageSpaceEffectGetHit_UpdateParams_float_2, g_ImageSpaceEffectGetHit_UpdateParams_float_2);
    float angle = g_TES_UpdateCurrentGridCell_float * kFloat_0p001745328;  // src: GUESS (low)
    __m128 angleVec = sincosf_a8050(angle);  // src: GUESS (low) (returns vector from angle)
    float sine = _mm_cvtss_f32(angleVec);  // src: GUESS (low)
    float cosine = _mm_cvtss_f32(_mm_shuffle_ps(angleVec, angleVec, 1));  // src: GUESS (low)
    unsigned int u = 0x3F800000u;  // src: GUESS (medium) (bit pattern of 1.0f)
    float fone = *(float*)&u;  // src: GUESS (medium) (1.0f reinterpreted from bits)
    effectParamObj->SetPixelConstant(1, sine * scale, cosine * scale, fone, fone);
    ImageSpaceEffectBlur_fBlurRadius = kFloat_2_copy2;
    return 1;
}

// sub_1415832a0  name: ImageSpaceEffectGetHit::~ImageSpaceEffectGetHit  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectGetHit, by order between named slots)
// Calls sub_141582a80((ImageSpaceEffectGetHit*)a1); if (deleteFlags & 1) calls sub_1415a743c(a1, 0xf8); returns a1.
ImageSpaceEffectGetHit* ImageSpaceEffectGetHit::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1415832a0);
    this->ReleaseMembers();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xf8);
    return this;
}

// sub_141583110  name: ImageSpaceEffectGetHit::ReturnTextures  // src: FO4_PDB (order: between 141582fc0 and 1415831c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 99, here 136)
// Clears entries 2, 3, and 4 of the table at [rcx+0x48] and adjusts its count/upper bound.
void ImageSpaceEffectGetHit::ReturnTextures() {
    SKD_FN(141583110);
    SlotTable* self = (SlotTable*)this;
    ClearSlot(self, 2);
    ClearSlot(self, 3);
    ClearSlot(self, 4);
}

// sub_1415831a0  name: ImageSpaceEffectGetHit::IsActive  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of ImageSpaceEffect; 3 of 3 other sourced functions in this slot have the name)
unsigned int ImageSpaceEffectGetHit::IsActive_1415831a0() {
    SKD_FN(1415831a0);
    return (unsigned int)(bool)(ImageSpaceManager_pInstance->data.modData.data[5] > 0.0f);
}
