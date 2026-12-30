// NiFloatExtraDataController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatExtraDataController.h
#include "types/MemoryManager.h"
#include "types/NiExtraDataController.h"
#include "types/NiFloatExtraDataController.h"
#include <intrin.h>
#include "types/NiFloatInterpolator.h"
#include "types/NiFloatExtraData.h"
#include <stdint.h>
#include <windows.h>
#include "types/NiBlendFloatInterpolator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140f69300_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f69300_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f69300_cur) == 0x10, "Struct_140f69300_cur layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a550c0[];
namespace {
struct TagRestore {
    int* slot;
    int old;
    ~TagRestore() { *slot = old; }
};
}
extern "C" float DAT_141a53190;
namespace {
__forceinline bool test_bit(uint16_t f, int shift) {
    return ((uint8_t)f >> shift) & 1;
}
}
extern "C" char DAT_14331ebb8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f68f90  name: NiFloatExtraDataController::CreateClone  // src: FO4_PDB (NiFloatExtraDataController::CreateClone, vttail_end sim 0.67)
// sub_140f68f90: TLS-tagged alloc of 0x60-byte NiFloatExtraDataController, init, then sub_140f96db0(owner, obj, initArg); returns obj. (src: GUESS (low))
NiFloatExtraDataController* NiFloatExtraDataController::CreateClone(char* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f68f90);
    // Per-thread tag set while allocating; restored by TagRestore on return.
    int* slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
    int old = *slot;  // src: GUESS (low)
    *slot = 0x3F;
    TagRestore g = {slot, old};  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatExtraDataController* obj = (NiFloatExtraDataController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->CControlRectTracker();  // src: GUESS (low)
        // Base-class init has run; install the derived vtable.
        (*(void**)(obj)) = NiFloatExtraDataController_vftable;
    } else {
        obj = nullptr;
    }
    ((NiExtraDataController*)this)->CopyMembers(obj, kCloning);  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140f69170  name: NiFloatExtraDataController::NiFloatExtraDataController  // src: FO4_PDB (order: between 140f68f90 and 140f691a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140f69170: NiFloatExtraDataController ctor -- base ctor, set vptr, return this
NiFloatExtraDataController* NiFloatExtraDataController::Construct_140f69170(char** ctorArgs /* src: GUESS (low) */) {
    SKD_FN(140f69170);
    ((NiExtraDataController*)this)->Construct_140f97200(ctorArgs);  // base ctor runs first, then the derived vptr replaces it
    (*(void**)this) = NiFloatExtraDataController_vftable;  // vptr at offset 0
    return this;
}

namespace {
__forceinline bool HasFlagBit140f691a0(uint16_t flags, unsigned int bit) {
    return ((flags >> bit) & 1u) != 0;
}
// Decides from the flags and the time whether this update is skipped, and records the scaled time.
__forceinline bool ShouldSkipUpdate140f691a0(NiFloatExtraDataController* self, const float* time) {
    uint16_t flags = self->flags;
    if (HasFlagBit140f691a0(flags, 5)) {
        self->scaledTime = kFloat_NegMax_copy3;
        return false;
    }
    if (!HasFlagBit140f691a0(flags, 3))
        return true;
    if (*time == self->lastTime && !HasFlagBit140f691a0(flags, 7))
        return true;
    if (HasFlagBit140f691a0(flags, 6)) {
        float scaled = self->ComputeScaledTime(*time);
        if (scaled == self->scaledTime && !HasFlagBit140f691a0(self->flags, 7))
            return true;
        self->scaledTime = scaled;
        flags = self->flags;
    }
    self->flags = flags & 0xFF7F;
    return false;
}
}

// sub_140f691a0  name: NiFloatExtraDataController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiFloatExtraDataController, by order between named slots)
// sub_140f691a0: updates float interpolation state and invokes target virtuals
// body: MUDCRAB (gamebryo/nianimation/NiFloatExtraDataController_f691a0.cpp)
void NiFloatExtraDataController::Update(float* time /* src: GUESS (high) */) {
    SKD_FN(140f691a0);
    if (ShouldSkipUpdate140f691a0(this, time)) {
        NiFloatInterpolator* interp = (NiFloatInterpolator*)(this->interpolator);  // src: GUESS (medium)
        if (!interp || !interp->AlwaysUpdate())
            return;
    }

    NiFloatInterpolator* interp = (NiFloatInterpolator*)(this->interpolator);  // src: GUESS (medium)
    if (interp) {
        float outVal;  // src: GUESS (high)
        if (interp->Update5(this->scaledTime, this->target, &outVal)) {
            NiFloatExtraData* extraData = this->extraData;  // src: GUESS (medium)
            if (extraData) {
                extraData->value = outVal;
            }
        }
    }
}

// sub_140f69280  name: NiFloatExtraDataController::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiFloatExtraDataController, by order between named slots)
// sub_140f69280: lazy-init MM singleton, allocate 0x30 bytes, forward to sub_140f61650 with float field; else return 0.
void* NiFloatExtraDataController::CreatePoseInterpolator() {
    SKD_FN(140f69280);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        // 0x30-byte block from the memory manager; null means allocation failed
        NiFloatInterpolator* allocated = (NiFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (allocated)
            return allocated->Construct_140f61650(this->extraData->value);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140f69300  name: NiFloatExtraDataController::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiFloatExtraDataController, by order between named slots)
void NiFloatExtraDataController::SynchronizePoseInterpolator(char* obj /* src: GUESS (low) */) {
    SKD_FN(140f69300);
    NiFloatInterpolator* forwarded;  // src: GUESS (medium)
    if (obj) {
        Struct_140f69300_cur* cur = (Struct_140f69300_cur*)((void* (*)(void*))(*(NiFloatExtraDataController_vtbl**)obj)->GetRTTI)(obj);  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        if (cur) {
            while ((char*)cur != NiFloatInterpolator_ms_RTTI) {
                cur = (Struct_140f69300_cur*)cur->next;
                if (!cur) goto fail;
            }
            found = true;
        } else {
        fail:
            found = false;
        }
        forwarded = 0;
        if (found) forwarded = (NiFloatInterpolator*)obj;
    } else {
        forwarded = 0;
    }
    forwarded->SetPoseValue(this->extraData->value);
}

// sub_140f69370  name: NiFloatExtraDataController::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiFloatExtraDataController, by order between named slots)
// Init-once MM alloc(0x50) then forward to sub_140f689d0; returns 0 if alloc fails.
// The 0x50 request is presumably sizeof(NiBlendFloatInterpolator).
void* NiFloatExtraDataController::CreateBlendInterpolator(void* index /* src: GUESS (low) */, bool managerControlled, void* accumulateAnimations, float weightThreshold, unsigned char arraySize) {
    SKD_FN(140f69370);
    try {
        // Lazily initialise the memory manager once (state word 2 = ready).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBlendFloatInterpolator* blendInterp = (NiBlendFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (blendInterp)
            return blendInterp->Construct_140f689d0(managerControlled, weightThreshold, arraySize);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140f693f0  name: NiFloatExtraDataController::NiFloatExtraDataController  // src: FO4_PDB (order: between 140f69370 and 140f694f0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140f693f0: NiFloatExtraDataController ctor; calls CControlRectTracker base ctor, stores vtable, returns this.
NiFloatExtraDataController* NiFloatExtraDataController::Construct_140f693f0() {
    SKD_FN(140f693f0);
    this->CControlRectTracker();
    (*(void**)this) = NiFloatExtraDataController_vftable;  // store the class vtable after the base ctor
    return this;
}

// sub_140f694f0  name: NiFloatExtraDataController::~NiFloatExtraDataController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiFloatExtraDataController, by order between named slots)
// sub_140f694f0: deleting-dtor shape; calls base routine, frees 0x60-byte object if (flags & 1), returns this
NiFloatExtraDataController* NiFloatExtraDataController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f694f0);
    ((NiExtraDataController*)this)->Destruct_140f96f40();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140f690c0  name: NiFloatExtraDataController::CreateObject  // src: FO4_PDB (order: between 140f68f90 and 140f691a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// static
NiFloatExtraDataController* NiFloatExtraDataController::CreateObject() {
    SKD_FN(140f690c0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread's block
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block
    volatile int* tagSlot = (volatile int*)&tlsBlock->memContext;  // src: GUESS (medium) tag word inside the thread block
    TagScope tagScope(tagSlot);  // src: GUESS (medium) RAII guard that sets the tag for the duration of the call and restores it
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    NiExtraDataController* tracker = (NiExtraDataController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) new object, 0x60 bytes
    if (tracker) {
        tracker->CControlRectTracker();  // src: GUESS (low) ctor CControlRectTracker::CControlRectTracker
        *(void**)tracker = NiFloatExtraDataController_vftable;  // vtable store after construction
        return (NiFloatExtraDataController*)tracker;  // src: GUESS (low)
    }
    return nullptr;
}
