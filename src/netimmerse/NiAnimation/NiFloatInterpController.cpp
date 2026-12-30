// NiFloatInterpController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatInterpController.h
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiFloatInterpolator.h"
#include "types/NiFloatInterpController.h"
#include "types/NiBlendFloatInterpolator.h"
#include "types/NiSingleInterpController.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiFloatInterpolator;

namespace {
// Struct_140f97fb0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f97fb0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f97fb0_rtti) == 0x10, "Struct_140f97fb0_rtti layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331ebb8[];
extern "C" void NiFloatInterpolator_SetPoseValue(NiFloatInterpolator* p, float f);  // 140f61770
extern "C" char DAT_141a5e620[];
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void NiTimeController_dtor_f82c0(NiFloatInterpController* self) throw(...);  // 140ef82c0
extern "C" long long NiSingleInterpController_CopyMembers(void*, void*, void*);  // 140f62de0

// sub_140f97f30  name: NiFloatInterpController::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiFloatInterpController, by order between named slots)
// sub_140f97f30: vtbl+0x1e8 float query, lazy MM init, alloc 0x30 bytes, then sub_140f61650(alloc, value) or 0.
NiInterpolator* NiFloatInterpController::CreatePoseInterpolator(uint16_t index) {
    SKD_FN(140f97f30);
    try {
        float value;  // src: GUESS (medium) -- float filled by the vf3D query
        // vtbl+0x1e8 is slot 0x3D (vf3D), which has no named signature in the header
        ((void (*)(void*, float*))(*(const NiFloatInterpController_vtbl**)this)->GetTargetFloatValue)(this, &value);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiFloatInterpolator* alloc = (NiFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) -- 0x30-byte object
        if (alloc)
            return alloc->Construct_140f61650(value);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140f97fb0  name: NiFloatInterpController::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiFloatInterpController, by order between named slots)
// sub_140f97fb0: conditionally pass interp (if it's in the DAT_14331ebb8 chain) with a float from self's vfunc 0x1E8 to sub_140f61770
void NiFloatInterpController::SynchronizePoseInterpolator(NiInterpolator* interp /* src: GUESS (medium) */, uint16_t index) {
    SKD_FN(140f97fb0);
    NiInterpolator* chainInterp;  // src: GUESS (medium)
    unsigned char inChain;  // src: GUESS (medium)
    if (interp) {
        // vtable slot 0x10 (slot 2) is the RTTI getter
        Struct_140f97fb0_rtti* rtti = (Struct_140f97fb0_rtti*)interp->GetRTTI();  // src: GUESS (medium)
        if (rtti) {
            while ((char*)rtti != NiFloatInterpolator_ms_RTTI) {
                rtti = (Struct_140f97fb0_rtti*)rtti->next;
                if (!rtti)
                    goto L6;
            }
            inChain = 1;
        } else {
        L6:
            inChain = 0;
        }
        chainInterp = 0;
        if (inChain)
            chainInterp = interp;
    } else {
        chainInterp = 0;
    }
    float fValue /* name src: FO4_PDB */;  // name was: time (GUESS medium)
    // vf3D is slot 0x3D (offset 0x1E8): fetches the time value into 'time'
    ((void (*)(void*, float*))(*(const NiFloatInterpController_vtbl**)this)->GetTargetFloatValue)(this, &fValue);
    return (void)(NiFloatInterpolator_SetPoseValue((NiFloatInterpolator*)chainInterp, fValue));
}

// sub_140f98040  name: NiFloatInterpController::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiFloatInterpController, by order between named slots)
// sub_140f98040: lazily init MM singleton, allocate 0x50 bytes, and forward to sub_140f689d0 (returns 0 on alloc failure).
NiBlendInterpolator* NiFloatInterpController::CreateBlendInterpolator(uint16_t unusedArg2 /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool unusedArg4 /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) {
    SKD_FN(140f98040);
    try {
        // one-time init of the memory manager singleton before allocating
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiBlendFloatInterpolator* blend = (NiBlendFloatInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high)
        if (blend)
            return blend->Construct_140f689d0(managerControlled, weightThreshold, arraySize);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140f980c0  name: NiFloatInterpController::NiFloatInterpController  // src: LE_MAP (??0NiFloatInterpController@@IAE@XZ, matched by the vtables it references: NiFloatInterpController)
// sub_140f980c0: NiFloatInterpController ctor -- base ctor, set vptr, return this
NiFloatInterpController* NiFloatInterpController::Construct() {
    SKD_FN(140f980c0);
    this->NiSingleInterpController::Construct();
    *(void**)this = NiFloatInterpController_vftable;
    return this;
}

namespace {
// the member the destructor releases first: the interpolator reference at +0x48, dropped before the base destructor runs
struct Guard_140f98100 {
    NiInterpolator* interpolator;
    ~Guard_140f98100() {
        if (interpolator && _InterlockedExchangeAdd((volatile long*)&interpolator->_refCount, -1) == 1)
            ((NiRefObject*)interpolator)->DeleteThis();
    }
};
// the base part: the base class destructor runs when this scope ends, after the members declared later in it are released
struct BaseScope140f98100 {
    NiFloatInterpController* self;
    ~BaseScope140f98100() {
        NiTimeController_dtor_f82c0(self);
    }
};
// the block is returned to the memory manager when this scope ends
struct FreeBlock140f98100 {
    void* block;
    ~FreeBlock140f98100() {
        operator_delete_sized(block, 0x50);
    }
};
}

// sub_140f98100  name: NiFloatInterpController::~NiFloatInterpController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiFloatInterpController, by order between named slots)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
NiFloatInterpController* NiFloatInterpController::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140f98100);
    {
        Guard_140f98100 member{interpolator};
    }
    {
        BaseScope140f98100 base{this};
    }
    if ((freeFlag & 1) != 0) {
        FreeBlock140f98100 block{this};
    }
    return this;
}

// sub_140f97ed0  name: NiFloatInterpController::CopyMembers  // src: FO4_PDB (NiFloatInterpController::CopyMembers; confidence: high; stands at the same place in 9 paired functions; size 1.0)
long long NiFloatInterpController::CopyMembers_140f97ed0(void* b, void* c) {
    SKD_FN(140f97ed0);
    void* a = (void*)this;
    return NiSingleInterpController_CopyMembers(a, b, c);
}
