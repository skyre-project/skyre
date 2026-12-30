// NiPoint3InterpController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPoint3InterpController.h
#include "types/NiRefObject.h"
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiPoint3Interpolator.h"
#include "types/NiPoint3InterpController.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiBlendPoint3Interpolator.h"
#include "types/NiSingleInterpController.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct Struct_140f97cd0_chainNode;
}

namespace {
// Struct_140f97cd0_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f97cd0_chainNode {
    unsigned char _pad_0[0x8];
    Struct_140f97cd0_chainNode* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f97cd0_chainNode) == 0x10, "Struct_140f97cd0_chainNode layout");
}
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_14331ef10[];
extern "C" unsigned long long NiPoint3Interpolator_SetPoseValue(void* obj, void* v);  // 140f84e30
namespace {
struct Out {
    unsigned long long q;
    unsigned d;
};
struct F3 {
    float x, y, z;
};
}
extern "C" char DAT_141a5e398[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct ReleaseRef {
    void* obj;
    ~ReleaseRef() {
        if (obj && _InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}
extern "C" long long NiSingleInterpController_CopyMembers(void*, void*, void*);  // 140f62de0

// sub_140f97c20  name: NiPoint3InterpController::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiPoint3InterpController, by order between named slots)
// Vtable+0x1e8 fills a float[3]; allocates 0x38 bytes from MM singleton and calls sub_140f84ca0 with a copy of the vector.
NiInterpolator* NiPoint3InterpController::CreatePoseInterpolator(uint16_t index) {
    SKD_FN(140f97c20);
    try {
        float vec[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) (vector filled by vtbl slot 0x3D)
        ((void (*)(void*, float*))(*(const NiPoint3InterpController_vtbl**)this)->GetTargetPoint3Value)(this, vec);
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        NiPoint3Interpolator* interp = (NiPoint3Interpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) (new 0x38-byte object)
        if (!interp)
            return nullptr;
        float vecCopy[3];  // src: GUESS (medium) (copy of vec passed to the constructor)
        vecCopy[0] = vec[0];
        vecCopy[1] = vec[1];
        vecCopy[2] = vec[2];
        return interp->Construct_140f84ca0((unsigned int*)vecCopy);
    } catch (...) {
        throw;
    }
}

// sub_140f97cd0  name: NiPoint3InterpController::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiPoint3InterpController, by order between named slots)
// sub_140f97cd0: walk sourceInterp type chain vs DAT_14331ef10, fetch vec3 from a1 vfunc 0x1E8, call sub_140f84e30
void NiPoint3InterpController::SynchronizePoseInterpolator(NiInterpolator* sourceInterp /* src: GUESS (medium) */, uint16_t index) {
    SKD_FN(140f97cd0);
    NiInterpolator* resolved;  // src: GUESS (low)
    if (sourceInterp) {
        Struct_140f97cd0_chainNode* chainNode = (Struct_140f97cd0_chainNode*)sourceInterp->GetRTTI();  // src: GUESS (low)
        bool found = false;  // src: GUESS (medium)
        if (chainNode) {
            // walk the type chain looking for the reference type
            while (chainNode != (void*)NiPoint3Interpolator_ms_RTTI) {
                chainNode = chainNode->next;
                if (!chainNode) break;
            }
            found = (chainNode != 0);
        }
        resolved = found ? sourceInterp : 0;
    } else {
        resolved = 0;
    }
    Out out;  // src: GUESS (medium)
    out.q = 0;
    out.d = 0;
    // vfunc slot 0x3D fills the vector output
    ((void (*)(void*, Out*))(*(const NiPoint3InterpController_vtbl**)this)->GetTargetPoint3Value)(this, &out);
    F3 vec;  // src: GUESS (medium)
    float* comps = (float*)&out;  // src: GUESS (low)
    vec.x = comps[0];
    vec.y = comps[1];
    vec.z = comps[2];
    return (void)(NiPoint3Interpolator_SetPoseValue(resolved, &vec));
}

namespace {
// a new NiBlendPoint3Interpolator from the game heap; the block is given back if the constructor throws
__forceinline NiBlendPoint3Interpolator* NewBlend_140f73d60(bool managerControlled, float weightThreshold, unsigned char arraySize) {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
    struct FreeOnThrow {
        void* block;
        ~FreeOnThrow() {
            if (block)
                ((void (*)(void*, unsigned long long))operator_delete_sized)(block, 0x58);
        }
    } guard = { memory };
    NiBlendPoint3Interpolator* object = memory ? ((NiBlendPoint3Interpolator*)memory)->Construct_140f73d60(managerControlled, weightThreshold, arraySize) : nullptr;
    guard.block = nullptr;
    return object;
}
}

// sub_140f97d90  name: NiPoint3InterpController::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiPoint3InterpController, by order between named slots)
// sub_140f97d90: lazy-init MM singleton, alloc 0x58 bytes, forward to sub_140f73d60 (or return 0).
// body: MUDCRAB (leaves/FactBfb.cpp)
NiBlendInterpolator* NiPoint3InterpController::CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140f97d90);
    return (NiBlendInterpolator*)NewBlend_140f73d60(managerControlled, weightThreshold, arraySize);
}

// sub_140f97e10  name: NiPoint3InterpController::NiPoint3InterpController  // src: LE_MAP (??0NiPoint3InterpController@@IAE@XZ, matched by the vtables it references: NiPoint3InterpController)
// Constructor: runs base ctor sub_140f63110, sets vptr to DAT_141a5e398, returns this.
NiPoint3InterpController* NiPoint3InterpController::Construct() {
    SKD_FN(140f97e10);
    this->NiSingleInterpController::Construct();
    *(void**)this = NiPoint3InterpController_vftable;
    return this;
}

namespace {
// calls the base-class destructor when this guard leaves scope
struct BaseDtorCall140f97e50 {
    NiPoint3InterpController* self;
    ~BaseDtorCall140f97e50() {
        self->dtor();
    }
};
// frees the block when this object leaves scope, but only if flags bit 0 is set
struct SizedFreeOnExit140f97e50 {
    void* block;
    unsigned int flags;
    ~SizedFreeOnExit140f97e50() {
        if ((flags & 1) != 0)
            operator_delete_sized(block, 0x50);
    }
};
}

// sub_140f97e50  name: NiPoint3InterpController::~NiPoint3InterpController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPoint3InterpController, by order between named slots)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
NiPoint3InterpController* NiPoint3InterpController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f97e50);
    {
        // unk48 holds a refcounted interpolator; drop our reference before the base dtor
        ReleaseRef g{(void*)this->interpolator};
    }
    {
        // the base-class destructor runs when this guard leaves scope
        BaseDtorCall140f97e50 base{this};
    }
    {
        // the block is freed when this guard leaves scope, before the result is returned
        SizedFreeOnExit140f97e50 freeing{this, flags};
    }
    return this;
}

// sub_140f97bc0  name: NiPoint3InterpController::CopyMembers  // src: FO4_PDB (NiPoint3InterpController::CopyMembers; confidence: high; stands at the same place in 6 paired functions; size 1.0)
long long NiPoint3InterpController::CopyMembers_140f97bc0(void* b, void* c) {
    SKD_FN(140f97bc0);
    void* a = (void*)this;
    return NiSingleInterpController_CopyMembers(a, b, c);
}
