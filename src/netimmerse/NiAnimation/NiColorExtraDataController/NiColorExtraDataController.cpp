// NiColorExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorExtraDataController.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiObjectNET.h"
#include "types/NiBlendColorInterpolator.h"
#include "types/NiFloatExtraData.h"
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include "types/NiColorExtraDataController.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/NiColorInterpolator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f7c280_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7c280_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7c280_rtti) == 0x10, "Struct_140f7c280_rtti layout");
}
extern "C" int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a58d60[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiExtraDataController_CopyMembers(void* a, void* b, void* c);  // 140f96db0
namespace {
struct TagGuard {
    unsigned* p;
    unsigned old;
    TagGuard(unsigned* s, unsigned v) : p(s), old(*s) { *s = v; }
    ~TagGuard() { *p = old; }
};
}
extern "C" void sub_140f10c60(char* a, char* b);
extern "C" char DAT_141a53190[];
namespace {
struct alignas(16) Pair16 {
    unsigned long long lo;
    unsigned long long hi;
};
}
extern "C" long long NiColorInterpolator_SetPoseValue(long long, void*);  // 140f628d0
extern "C" char DAT_14331ebd8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiExtraDataController_dtor_96f40(NiExtraDataController* self);  // 140f96f40
struct MemoryManager;
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f7bf00  name: NiColorExtraDataController::CreateClone  // src: FO4_PDB (NiColorExtraDataController::CreateClone, vttail_end sim 0.67)
// sub_140f7bf00: sets TLS tag 0x3f, lazily inits the 0x60-byte NiColorExtraDataController via the MM allocator, runs sub_140f96db0, restores tag, returns the object.
NiColorExtraDataController* NiColorExtraDataController::Create(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7bf00);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* slot = &tls[g_tls_index]->memContext;  // src: GUESS (medium)
    TagGuard g(slot, 0x3f);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocate and construct the object only on first use
    NiColorExtraDataController* obj = (NiColorExtraDataController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->CControlRectTracker();  // src: GUESS (low)
        // install the NiColorExtraDataController vtable
        (*(void**)obj) = NiColorExtraDataController_vftable;
    } else {
        obj = nullptr;
    }
    NiExtraDataController_CopyMembers(this, obj, kCloning);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140f7c0e0  name: NiColorExtraDataController::NiColorExtraDataController  // src: FO4_PDB (order: between 140f7bf00 and 140f7c110; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140f7c0e0: NiColorExtraDataController ctor (base ctor, then set vptr, return this)
NiColorExtraDataController* NiColorExtraDataController::Construct_140f7c0e0(char** ctorArg /* src: GUESS (low) */) {
    SKD_FN(140f7c0e0);
    this->Construct_140f97200(ctorArg);  // src: GUESS (low)
    *((void**)this) = NiColorExtraDataController_vftable;  // vptr store for NiColorExtraDataController
    return this;  // src: GUESS (low)
}

// sub_140f7c110  name: NiColorExtraDataController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiColorExtraDataController, by order between named slots)
// sub_140f7c110: flag-driven update of cached float at +0x30, then vcall-driven dispatch to sub_140f10c60.
void NiColorExtraDataController::Update(void* UpdateData /* name src: FO4_PDB */) {
    SKD_FN(140f7c110);
    float* time = (float*)UpdateData;
    uint16_t flagBits;  // src: GUESS (medium)
    float scaled;  // src: GUESS (medium)
    NiInterpolator* interp;  // src: GUESS (low)
    NiInterpolator* blend;  // src: GUESS (low)
    NiObjectNET* target;  // src: GUESS (low)
    NiFloatExtraData* dispatchObj;  // src: GUESS (low)
    __m128 vec;  // src: GUESS (low)
    __m128 vecCopy;  // src: GUESS (low)
    flagBits = this->flags;
    if (flagBits & 0x20) {
        this->scaledTime = *(float*)kFloat_NegMax_copy3;
        goto L13;
    }
    if ((flagBits & 8) != 0 && (*time != this->lastTime || (flagBits & 0x80) != 0)) {
        if ((flagBits & 0x40) == 0) goto L10;
        // retail: xmm1 = *time (the load shared with the compare above)
        scaled = this->ComputeScaledTime(*time);
        if (scaled != this->scaledTime || (*(unsigned char*)&this->flags & 0x80)) {
            flagBits = this->flags;
            this->scaledTime = scaled;
            goto L10;
        }
    }
    interp = this->interpolator;
    if (!interp || !interp->AlwaysUpdate()) return;
    goto L13;
L10:
    this->flags = flagBits & 0xFF7F;
L13:
    blend = this->interpolator;
    if (blend) {
        target = this->target;
        vec = _mm_setzero_ps();
        // cached result is cleared before the call so the callee writes into a known value
        if (blend->Update2(this->scaledTime, target, &vec)) {
            dispatchObj = this->extraData;
            if (dispatchObj) {
                vecCopy = vec;
                sub_140f10c60((char*)dispatchObj, (char*)&vecCopy);
            }
        }
    }
}

// sub_140f7c200  name: NiColorExtraDataController::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiColorExtraDataController, by order between named slots)
NiInterpolator* NiColorExtraDataController::CreatePoseInterpolator(uint16_t index) {
    SKD_FN(140f7c200);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiColorInterpolator* poseMem = (NiColorInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ull, 0, false);  // src: GUESS (medium) (0x38-byte MM block for the interpolator)
        if (!poseMem)
            return nullptr;
        Pair16 argPair = *(Pair16*)&this->extraData->value;  // src: GUESS (low) (16-byte copy passed by address)
        return poseMem->Construct_140f62740(&argPair);
    } catch (...) {
        throw;
    }
}

// sub_140f7c280  name: NiColorExtraDataController::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiColorExtraDataController, by order between named slots)
void NiColorExtraDataController::SynchronizePoseInterpolator(NiInterpolator* object__p /* src: GUESS (medium) */, uint16_t index) {
    SKD_FN(140f7c280);
    NiInterpolator* object = object__p;
    long long result;  // src: GUESS (low)
    Struct_140f7c280_rtti* rtti;  // src: GUESS (medium)
    bool matched;  // src: GUESS (medium)
    __m128i block;  // src: GUESS (low)
    if (object) {
        // Walk the object's RTTI parent chain looking for the target class descriptor.
        rtti = (Struct_140f7c280_rtti*)object__p->GetRTTI();
        if (rtti) {
            while ((char*)rtti != NiColorInterpolator_ms_RTTI) {
                rtti = (Struct_140f7c280_rtti*)rtti->next;
                if (!rtti)
                    goto L6;
            }
            matched = 1;
        } else {
        L6:
            matched = 0;
        }
        result = 0;
        if (matched)
            result = (long long)object;
    } else {
        result = 0;
    }
    block = _mm_loadu_si128((const __m128i*)&this->extraData->value);
    return (void)(NiColorInterpolator_SetPoseValue(result, &block));
}

// sub_140f7c300  name: NiColorExtraDataController::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiColorExtraDataController, by order between named slots)
// Lazy-init MM singleton, allocate 0x60 bytes, forward to sub_140f734f0 (returns 0 if alloc fails).
NiBlendInterpolator* NiColorExtraDataController::CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) {
    SKD_FN(140f7c300);
    NiBlendColorInterpolator* alloc;  // src: GUESS (medium)
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        alloc = (NiBlendColorInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);
        if (alloc)
            return (NiBlendInterpolator*)alloc->Construct_140f734f0(managerControlled, weightThreshold, arraySize);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140f7c380  name: NiColorExtraDataController::NiColorExtraDataController  // src: FO4_PDB (NiColorExtraDataController::NiColorExtraDataController, grow rv6 G3)
NiColorExtraDataController* NiColorExtraDataController::Construct_140f7c380() {
    SKD_FN(140f7c380);
    this->CControlRectTracker();
    (*(void**)this) = NiColorExtraDataController_vftable;  // vptr is the first field
    return this;
}

// sub_140f7c480  name: NiColorExtraDataController::~NiColorExtraDataController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiColorExtraDataController, by order between named slots)
// sub_140f7c480: calls sub_140f96f40((NiExtraDataController*)a1, deleteFlags); if (deleteFlags&1) sub_1415a743c(a1,0x60); returns a1.
NiColorExtraDataController* NiColorExtraDataController::DeletingDtor(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f7c480);
    ((void (*)(__int64, char))NiExtraDataController_dtor_96f40)((__int64)this, deleteFlags);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140f7c030  name: NiColorExtraDataController::CreateObject  // src: FO4_PDB (order: between 140f7bf00 and 140f7c110; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140f7c030: allocate+construct NiColorExtraDataController-derived object under TLS tag 0x3F scope (0x60 bytes)
// static
NiExtraDataController* NiColorExtraDataController::CreateObject() {
    SKD_FN(140f7c030);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)];  // src: GUESS (medium) per-thread storage block
    TagScope tag((unsigned*)&tls->memContext, 0x3F);  // src: GUESS (medium) RAII restore of tag slot
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiColorExtraDataController* mem = (NiColorExtraDataController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (high) raw allocation of 0x60 bytes
    NiColorExtraDataController* result = mem;  // src: GUESS (high) returned to caller
    if (mem) {
        mem->CControlRectTracker();
        (*(void**)mem) = NiColorExtraDataController_vftable;  // installs vtable
    } else {
        result = nullptr;
    }
    return result;
}
