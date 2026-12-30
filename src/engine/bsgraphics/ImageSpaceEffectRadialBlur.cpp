// ImageSpaceEffectRadialBlur: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectRadialBlur.h
#include "polymorphic_object.h"
#include "types/Struct_14153d860.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectRadialBlur.h"
#include <intrin.h>
#include "types/ImageSpaceShaderParam.h"
#include "types/ImageSpaceManager.h"
extern "C" void crt_NiFree(const char* block /* src: GUESS (medium) */);  // 140eaca30
extern "C" char* crt_NiMalloc(unsigned long long size /* src: GUESS (medium) */);  // 140eac790
extern "C" char vtbl_141b4a938[];
extern "C" char DAT_141b4a938[];
#include <stdint.h>
#include "global_names.h"  // global names
struct ImageSpaceEffect;
struct MemoryManager;

namespace {
// Struct_141565cd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141565cd0_obj {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0xB8];          // 90  src: SHAPE (embedded object: address only)
    int unk148;                         // 148
    unsigned char _pad_14C[0x14];
    int countA;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_141565cd0_obj) == 0x164, "Struct_141565cd0_obj layout");
}

// Opaque_14150b630_oldPixelGroup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150b630_oldPixelGroup;

// Opaque_14150b630_oldVertexGroup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150b630_oldVertexGroup;
extern "C" long long ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, unsigned int n);  // 141553df0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned DAT_1420d9130;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
__forceinline void EnsureMM() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}
// saturating 4 * (int64)(4 * n) allocation size
__forceinline unsigned long long ArrSize(int n) {
    unsigned long long hi;
    unsigned long long lo = _umul128(4, (unsigned long long)(long long)(4 * n), &hi);
    return hi ? ~0ull : lo;
}
}
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_141565b40  name: ImageSpaceEffect::ImageSpaceEffect  // src: GUESS (confidence: medium) (sets vtable after base ctor call, then shrinks and reallocates a slot array to capacity 2)
// sub_141565b40 -- image-space effect ctor: base ctor, then shrink the 8-byte slot array (+0x48, cap +0x50,
// count +0x52, live +0x54) down to capacity 2 and reallocate it.
ImageSpaceEffectRadialBlur* ImageSpaceEffectRadialBlur::ImageSpaceEffect_141565b40() {
    SKD_FN(141565b40);
    try {
        this->Construct();  // src: GUESS (low)
        *(void**)this = vtbl_141b4a938;
        if (this->effectTextures.capacity != 2) {
            if (this->effectTextures.freeIdx > 2) {
                unsigned short i = 2;  // src: GUESS (medium) first slot beyond the new capacity
                do {
                    char* slots = (char*)this->effectTextures.data;  // src: GUESS (high)
                    if (((void**)slots)[i]) {
                        ((void**)slots)[i] = 0;
                        --this->effectTextures.size;
                    }
                    ++i;
                } while (i < this->effectTextures.freeIdx);
                this->effectTextures.freeIdx = 2;
            }
            char* oldSlots = (char*)this->effectTextures.data;  // src: GUESS (medium)
            this->effectTextures.capacity = 2;
            *(char**)&this->effectTextures.data = crt_NiMalloc(0x10);  // src: GUESS (low)
            unsigned short j = 0;  // src: GUESS (medium) copy index
            unsigned short n = this->effectTextures.freeIdx;  // src: GUESS (medium)
            if (n) {
                do {
                    ((void**)this->effectTextures.data)[j] = ((void**)oldSlots)[j];
                    ++j;
                    n = this->effectTextures.freeIdx;
                } while (j < n);
            }
            for (; n < this->effectTextures.capacity; ++n) ((void**)this->effectTextures.data)[n] = 0;
            crt_NiFree(oldSlots);
        }
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141565c60  name: ImageSpaceEffectRadialBlur::~ImageSpaceEffectRadialBlur  // src: FO4_PDB (??1ImageSpaceEffectRadialBlur@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 10.5)
void ImageSpaceEffectRadialBlur::Destruct() {
    SKD_FN(141565c60);
    // install this class's vtable first
    *(void**)this = ImageSpaceEffectRadialBlur_vftable;
    Struct_14153d860* slot = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium) (array data pointer of effectParams)
    void** owned = (void**)slot->unk00;  // src: GUESS (low) (first entry of the effect param array)
    if (owned) {
        // release the owned entry through its vtable (slot 0 = deleting dtor)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
        slot = (Struct_14153d860*)this->effectParams.data;
        if (this->effectParams.freeIdx) {
            if (slot->unk00)
                this->effectParams.size -= 1;
        } else {
            this->effectParams.freeIdx = 1;
        }
        slot->unk00 = 0;
    }
    // base teardown: ImageSpaceEffect::Destruct
    this->ImageSpaceEffect::Destruct();
}

// sub_141565cd0  name: ImageSpaceEffectRadialBlur::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectRadialBlur, by order between named slots)
// sub_141565cd0: allocate and fill a render-target/pass record (sub_14152ae10 object) sized from the object found at
// a2->[+0x28][DAT_1420d9130 + 0x34] (minus its 0x90 sub-object offset), register it in a1's pointer array slot 0 and
// tail-call sub_141554270((ImageSpaceEffect*)a1, 0, 1, 0). Allocations run under TLS alloc tag 0x21.
void* ImageSpaceEffectRadialBlur::Setup(char* src__p /* src: GUESS (low) */) {
    ImageSpaceManager* src = (ImageSpaceManager*)src__p;
    SKD_FN(141565cd0);
    try {
        ImageSpaceEffect_SetEffectCount(this, 1);
        EnsureMM();
        ImageSpaceShaderParam* record = (ImageSpaceShaderParam*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium)
        ImageSpaceShaderParam* pass = 0;  // src: GUESS (medium)
        if (record)
            pass = record->Construct();
        char* entry = ((char**)src->effects.data)[iRadialBlurLevel_Imagespace + 0x34];  // src: GUESS (low)
        Struct_141565cd0_obj* obj = (Struct_141565cd0_obj*)(entry - 0x90);  // src: GUESS (low)
        if (!entry)
            obj = 0;
        int countA = obj->countA;  // src: GUESS (low)
        int countB = obj->unk148 - 1;  // src: GUESS (low)
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x21;
        Opaque_14150b630_oldVertexGroup* oldBuf30 = (Opaque_14150b630_oldVertexGroup*)pass->vertexConstantGroup;  // src: GUESS (low)
        EnsureMM();
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf30, 0);
        Opaque_14150b630_oldPixelGroup* oldBuf40 = (Opaque_14150b630_oldPixelGroup*)pass->pixelConstantGroup;  // src: GUESS (low)
        EnsureMM();
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf40, 0);
        if (countB > 0) {
            unsigned long long sz = ArrSize(countB);
            EnsureMM();
            pass->vertexConstantGroup = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
            pass->vertexConstantGroupSize = countB;
        }
        if (countA > 0) {
            unsigned long long sz = ArrSize(countA);
            EnsureMM();
            pass->pixelConstantGroup = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
            pass->pixelConstantGroupSize = countA;
        }
        core1_tlsAllocTag = savedTag;
        char* subObj = (char*)&obj->unk90;  // src: GUESS (low)
        if (!obj)
            subObj = 0;
        this->SetEffect(0, (__int64)subObj, pass, 0);
        Struct_14153d860* slots = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
        if (this->effectParams.freeIdx) {
            if (!slots->unk00)
                ++this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
            ++this->effectParams.size;
        }
        slots->unk00 = pass;
        return this->SetEffectInputs(0, 1, 0);
    } catch (...) {
        throw;
    }
}

// sub_141565f90  name: ImageSpaceEffectRadialBlur::UpdateParams  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of ImageSpaceEffect; 4 of 4 other sourced functions in this slot have the name)
// sub_141565f90: calls sub_14152b170 twice on obj=**(a1+0x30) using float params from (char*)DAT_1433d40a0; returns 1
char ImageSpaceEffectRadialBlur::UpdateParams() {
    SKD_FN(141565f90);
    ImageSpaceShaderParam* obj = (ImageSpaceShaderParam*)*(char**)this->effectParams.data;  // src: GUESS (medium) effect param object
    float paramA = ImageSpaceManager_pInstance->data.modData.data[10];  // src: GUESS (low) tuning float 0x140
    float paramB = ImageSpaceManager_pInstance->data.modData.data[11];  // src: GUESS (low) tuning float 0x144
    float paramC = ImageSpaceManager_pInstance->data.modData.data[12];  // src: GUESS (low) tuning float 0x148
    obj->SetPixelConstant(0, ImageSpaceManager_pInstance->data.modData.data[6], ImageSpaceManager_pInstance->data.modData.data[7], ImageSpaceManager_pInstance->data.modData.data[8], ImageSpaceManager_pInstance->data.modData.data[9]);
    float activeFlag;  // src: GUESS (medium) 1.0 when the effect is active
    if (this->usesDynamicResolution)
        activeFlag = 1.0f;
    else
        activeFlag = 0.0f;
    obj->SetPixelConstant(1, paramB, paramC, paramA, activeFlag);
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
// sub_1415663d0  name: ImageSpaceEffectRadialBlur::~ImageSpaceEffectRadialBlur  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectRadialBlur, by order between named slots)
}

// body: MUDCRAB (bsshader/ImageSpaceEffectRadialBlur_15663d0.cpp)
ImageSpaceEffectRadialBlur* ImageSpaceEffectRadialBlur::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1415663d0);
    *(void**)this = ImageSpaceEffectRadialBlur_vftable;
    ImageSpaceEffectParam* first = this->effectParams.data[0];
    if (first) {
        ((PolymorphicObject*)first)->DeletingDtor(1);
        SetEffectParam(this->effectParams, 0, nullptr);
    }
    this->ImageSpaceEffect::Destruct();
    if (freeFlag & 1)
        operator_delete_sized(this, 0x90);
    return this;
}
