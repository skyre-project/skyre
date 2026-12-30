// ImageSpaceEffectRefraction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectRefraction.h
#include "polymorphic_object.h"
#include "types/ImageSpaceEffectParam.h"
#include "types/Struct_14153d860.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceShaderParam.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectRefraction.h"
#include <windows.h>
#include <stddef.h>
#include "types/BSTriShape.h"
#include "types/ImageSpaceManager.h"
extern "C" char DAT_141b4a7b0[];
extern "C" unsigned long long sub_1415550a0(char* a);
extern "C" void ImageSpaceTexture_ClearTexture(char* handle);  // 1415550d0
extern "C" __int64 ReleaseRefCountedSlot_54ed0(volatile long** refSlot);  // 141554ed0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, int n);  // 141553df0
extern "C" void* crt_NiMalloc(long long);  // 140eac790
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_1415655b0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415655b0_data {
    unsigned char _pad_0[0x138];
    char* sourceEffect;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_1415655b0_data) == 0x140, "Struct_1415655b0_data layout");
}

namespace {
// Struct_141565920_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141565920_data {
    unsigned char _pad_0[0x8];
    void* texture;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141565920_data) == 0x10, "Struct_141565920_data layout");
}

namespace {
// Struct_1415655b0_ownerBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415655b0_ownerBase {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    char isActive;                         // 98  src: GUESS (low)
    unsigned char _pad_99[0xAF];
    int vertexRegisterCount;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int altCount;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_1415655b0_ownerBase) == 0x164, "Struct_1415655b0_ownerBase layout");
}
extern "C" void crt_NiFree(void* p);  // 140eaca30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long ImageSpaceTexture_SetTextureRenderTarget(void* self, int n);  // 141554f40
extern "C" char DAT_143698b31;
namespace {
struct Cell {
    float f;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
};
__forceinline void* MMAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
}
extern "C" long long ImageSpaceEffect_SetEffectTexture(void* obj, int idx, void* a, int flag);  // 141554640
extern "C" char DAT_143698b30;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b170(void*, int, float, float, float, float);  // 14152b170
extern "C" void operator_delete_sized();  // 1415a743c

// sub_1415654b0  name: ImageSpaceEffectRefraction::ImageSpaceEffectRefraction  // src: LE_MAP (??0ImageSpaceEffectRefraction@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ImageSpaceEffectRefraction ctor: base init, vtable set, member zeroing; returns this.
ImageSpaceEffectRefraction* ImageSpaceEffectRefraction::Construct() {
    SKD_FN(1415654b0);
    this->ImageSpaceEffect::Construct();
    // Vtable of the derived class, set after the base constructor has run.
    (*(void**)this) = ImageSpaceEffectRefraction_vftable;
    this->refractionNormalBuffer.texture = 0;
    *(unsigned long long*)&this->refractionNormalBuffer.depthBuffer = 0;
    this->refractionNormalBuffer.clampMode = 0;
    this->refractionNormalBuffer.isAcquired = 0;
    // -1 as an "unset" sentinel.
    this->refractionNormalBuffer.renderTarget = 0xFFFFFFFFu;
    return this;
}

// sub_141565500  name: ImageSpaceEffectRefraction::~ImageSpaceEffectRefraction  // src: FO4_PDB (order: between 141564e30 and 1415655b0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 145, here 155)
// ImageSpaceEffectRefraction dtor body: release +0x30 slot, helpers on +0x90, tail-call base dtor.
void ImageSpaceEffectRefraction::Destruct() {
    SKD_FN(141565500);
    try {
        *(void**)this = ImageSpaceEffectRefraction_vftable;
        Struct_14153d860* slotPtr = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
        void* obj = slotPtr->unk00;  // src: GUESS (medium)
        if (obj) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
            if (this->effectParams.freeIdx) {
                Struct_14153d860* slotPtr2 = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (low)
                if (slotPtr2->unk00)
                    this->effectParams.size += 0xFFFF;
            } else {
                this->effectParams.freeIdx = 1;
            }
            Struct_14153d860* slotPtr3 = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (low)
            slotPtr3->unk00 = 0;
        }
        // +0x90 is a RefHandle: release it if it is bound, then release its ref-counted slot.
        if (sub_1415550a0((char*)&this->refractionNormalBuffer))
            ImageSpaceTexture_ClearTexture((char*)&this->refractionNormalBuffer);
        ReleaseRefCountedSlot_54ed0((volatile long**)&this->refractionNormalBuffer.texture);
    } catch (...) {
        throw;
    }
    // Tail call to the base class teardown (ImageSpaceEffect::Destruct).
    this->ImageSpaceEffect::Destruct();
}

// sub_1415655b0  name: ImageSpaceEffectRefraction::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectRefraction, by order between named slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415655b0: sibling of sub_14156a140 (pass-slot setup from the manager+0x28 source at +0x138, no 0x20 descriptor): installs the 0x80-byte target
// object in slot 0 with (n-1)- and m-sized float buffers, then calls sub_141554f40(a1+0x90, 0xd) and clears byte DAT_143698b31.
long long ImageSpaceEffectRefraction::Setup(char* a2__p /* src: GUESS (medium) */) {
    ImageSpaceManager* manager = (ImageSpaceManager*)a2__p;
    SKD_FN(1415655b0);
    try {
        ImageSpaceEffect_SetEffectCount(this, 1);
        if (this->effectTextures.capacity != 3) {
            if (this->effectTextures.freeIdx > 3) {
                unsigned short slot = 3;  // src: GUESS (low)
                do {
                    long long* effectArr = (long long*)this->effectTextures.data;  // src: GUESS (medium)
                    if (effectArr[slot]) {
                        effectArr[slot] = 0;
                        --this->effectTextures.size;
                    }
                    ++slot;
                } while (slot < this->effectTextures.freeIdx);
                this->effectTextures.freeIdx = 3;
            }
            char* oldData = (char*)this->effectTextures.data;  // src: GUESS (medium)
            this->effectTextures.capacity = 3;
            *(void**)&this->effectTextures.data = crt_NiMalloc(0x18);
            unsigned short copyIdx = 0;  // src: GUESS (low)
            unsigned short liveCount = this->effectTextures.freeIdx;  // src: GUESS (low)
            if (liveCount) {
                do {
                    *ARRAY_ELEMENT(long long, this->effectTextures.data, copyIdx) = *ARRAY_ELEMENT(long long, oldData, copyIdx);
                    ++copyIdx;
                    liveCount = this->effectTextures.freeIdx;
                } while (copyIdx < liveCount);
            }
            for (; liveCount < this->effectTextures.capacity; ++liveCount)
                ((long long*)this->effectTextures.data)[liveCount] = 0;
            crt_NiFree(oldData);
        }
        ImageSpaceShaderParam* mem = (ImageSpaceShaderParam*)MMAlloc(0x80);  // src: GUESS (medium)
        ImageSpaceShaderParam* target;  // src: GUESS (medium)
        if (mem)
            target = mem->Construct();
        else
            target = 0;
        char* owner = ((Struct_1415655b0_data*)manager->effects.data)->sourceEffect;  // src: GUESS (low)
        Struct_1415655b0_ownerBase* ownerBase = (Struct_1415655b0_ownerBase*)(owner - 0x90);  // src: GUESS (low)
        if (!owner)
            ownerBase = 0;
        ownerBase->isActive = 1;
        int altCount = ownerBase->altCount;  // src: GUESS (low)
        int bufCount = ownerBase->vertexRegisterCount - 1;  // src: GUESS (low)
        unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x21;
        MMFree(target->vertexConstantGroup);
        MMFree(target->pixelConstantGroup);
        if (bufCount > 0) {
            target->vertexConstantGroup = new Cell[4 * bufCount];
            target->vertexConstantGroupSize = bufCount;
        }
        if (altCount > 0) {
            target->pixelConstantGroup = new Cell[4 * altCount];
            target->pixelConstantGroupSize = altCount;
        }
        *tlsTag = savedTag;
        Struct_14153d860* paramSlot = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
        if (this->effectParams.freeIdx) {
            if (!paramSlot->unk00)
                ++this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
            ++this->effectParams.size;
        }
        paramSlot->unk00 = target;
        this->SetEffectInputs(0, 1, 2, 1, 0);
        char* ownerSub = (char*)&ownerBase->unk90;  // src: GUESS (low)
        if (!ownerBase)
            ownerSub = 0;
        this->SetEffect(0, (__int64)ownerSub, target, 0);
        long long result = ImageSpaceTexture_SetTextureRenderTarget(&this->refractionNormalBuffer, 0xd);  // src: GUESS (medium)
        ImageSpaceEffectRefraction_bActive = 0;
        return result;
    } catch (...) { throw; }
}

// sub_141565920  name: ImageSpaceEffectRefraction::Render  // src: FNV_XBOX_PDB (vtable slot 0x1 of ImageSpaceEffectRefraction, by order between named slots)
// sub_141565920: conditional flag refresh, table-slot setup via sub_141554640, vtable dispatch, clears DAT_143698b30/31.
void ImageSpaceEffectRefraction::Render(BSTriShape* apGeometry /* name src: FO4_PDB */, ImageSpaceEffectParam* apParam /* name src: FO4_PDB */) {
    SKD_FN(141565920);
    // unk09 gates a param refresh through the UpdateParams slot
    if (this->paramsChanged)
        this->paramsChanged = this->UpdateParams(apParam);
    ImageSpaceEffect* effect = (ImageSpaceEffect*)*(void**)this->effects.data;  // src: GUESS (medium)
    ImageSpaceEffectParam* effectParam = (ImageSpaceEffectParam*)*(void**)this->effectParams.data;  // src: GUESS (medium)
    if (!effect)
        effect = (ImageSpaceEffect*)0x90;
    effect->SetEffectTexture(0, (char*)*(void**)this->effectTextures.data, 0);
    effect->SetEffectTexture(1, (char*)((Struct_141565920_data*)this->effectTextures.data)->texture, 1);
    effect->SetEffectTexture(2, (char*)&this->refractionNormalBuffer, 0);
    effect->Render(apGeometry, effectParam);
    effect->SetEffectTexture(0, 0, 0);
    effect->SetEffectTexture(1, 0, 0);
    long long callResult = ImageSpaceEffect_SetEffectTexture(effect, 2, 0, 0);  // src: GUESS (low)
    ImageSpaceEffectRefraction_bClearedNormalsTexture = 0;
    ImageSpaceEffectRefraction_bActive = 0;
    return;  // src: GUESS (low)
}

// sub_141565a20  name: ImageSpaceEffectRefraction::UpdateParams  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of ImageSpaceEffect; 4 of 4 other sourced functions in this slot have the name)
// sub_141565a20: forwards 4 floats from the global settings block to sub_14152b170 (arg0 = **(a1+0x30)), returns true
char ImageSpaceEffectRefraction::UpdateParams() {
    SKD_FN(141565a20);
    ImageSpaceShaderParam_SetPixelConstant_2b170(
        *(void**)this->effectParams.data,
        0,
        ImageSpaceManager_pInstance->refractionTint.red,
        ImageSpaceManager_pInstance->refractionTint.green,
        ImageSpaceManager_pInstance->refractionTint.blue,
        ImageSpaceManager_pInstance->refractionTint.alpha);
    return 1;
}

// sub_141565a70  name: ImageSpaceEffectRefraction::~ImageSpaceEffectRefraction  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectRefraction, by order between named slots)
// ImageSpaceEffectRefraction-style dtor: reset vptr, release slot at +0x30, tear down +0x90 member, optional delete(this,0xb0).
ImageSpaceEffectRefraction* ImageSpaceEffectRefraction::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141565a70);
    *(char**)this = ImageSpaceEffectRefraction_vftable;
    Struct_14153d860* paramSlot = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
    char* param = (char*)paramSlot->unk00;  // src: GUESS (medium)
    if (param) {
        // slot 0 of the param's vtable is the deleting dtor; arg 1 = free memory
        ((PolymorphicObject*)param)->DeletingDtor(1);
        paramSlot = (Struct_14153d860*)this->effectParams.data;
        if (this->effectParams.freeIdx) {
            if (paramSlot->unk00)
                --this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
        }
        paramSlot->unk00 = 0;
    }
    if (sub_1415550a0((char*)&this->refractionNormalBuffer))  // src: GUESS (low)
        ImageSpaceTexture_ClearTexture((char*)&this->refractionNormalBuffer);  // src: GUESS (low)
    ReleaseRefCountedSlot_54ed0((volatile long**)&this->refractionNormalBuffer.texture);  // src: GUESS (low)
    this->ImageSpaceEffect::Destruct();  // src: GUESS (low)
    if (freeFlags & 1)
        reinterpret_cast<void (*)(char*, unsigned)>(operator_delete_sized)((char*)this, 0xb0);
    return this;  // src: GUESS (low)
}
