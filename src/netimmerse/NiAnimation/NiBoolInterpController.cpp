// NiBoolInterpController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolInterpController.h
#include "types/NiRefObject.h"
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBoolInterpolator.h"
#include "types/NiBoolInterpController.h"
#include <windows.h>
#include "types/NiBlendBoolInterpolator.h"
#include "types/NiSingleInterpController.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140f98840_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f98840_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f98840_rtti) == 0x10, "Struct_140f98840_rtti layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long NiBoolInterpolator_ctor_75ae0(NiBoolInterpolator* self, unsigned char b);  // 140f75ae0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331eda8[];
extern "C" long long NiBoolInterpolator_SetPoseValue(void* a, char b);  // 140f75c00
extern "C" char DAT_141a5e938[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long NiSingleInterpController_CopyMembers(void*, void*, void*);  // 140f62de0

// sub_140f987c0  name: NiBoolInterpController::CreatePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x37 of NiBoolInterpController, by order between named slots)
NiInterpolator* NiBoolInterpController::CreatePoseInterpolator(uint16_t index) {
    SKD_FN(140f987c0);
    unsigned char bValue /* name src: FO4_PDB */;  // name was: poseFlag (GUESS low) (byte out-param of vf3D)
    ((void (*)(char*, unsigned char*))(*(const NiBoolInterpController_vtbl**)this)->GetTargetBoolValue)((char*)this, &bValue);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoolInterpolator* interp = (NiBoolInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (0x30-byte allocation sized for NiBoolInterpolator)
    if (interp)
        return (NiInterpolator*)(NiBoolInterpolator_ctor_75ae0(interp, bValue));
    return nullptr;
}

// sub_140f98840  name: NiBoolInterpController::SynchronizePoseInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x38 of NiBoolInterpController, by order between named slots)
void NiBoolInterpController::SynchronizePoseInterpolator(NiInterpolator* obj /* src: GUESS (medium) */, uint16_t index) {
    SKD_FN(140f98840);
    NiInterpolator* target;  // src: GUESS (medium)
    unsigned char isMatch;  // src: GUESS (medium)
    char bValue /* name src: FO4_PDB */;  // name was: outFlag (GUESS low)
    if (obj) {
        // Walk the object's RTTI parent chain looking for the known type.
        Struct_140f98840_rtti* rtti = (Struct_140f98840_rtti*)obj->GetRTTI();  // src: GUESS (medium)
        if (rtti) {
            while ((char*)rtti != NiBoolInterpolator_ms_RTTI) {
                rtti = (Struct_140f98840_rtti*)rtti->next;
                if (!rtti)
                    goto L6;
            }
            isMatch = 1;
        } else {
        L6:
            isMatch = 0;
        }
        target = 0;
        if (isMatch)
            target = obj;
    } else {
        target = 0;
    }
    ((void (*)(void*, char*))(*(const NiBoolInterpController_vtbl**)this)->GetTargetBoolValue)(this, &bValue);
    return (void)(NiBoolInterpolator_SetPoseValue(target, bValue));
}

namespace {
// a new NiBlendBoolInterpolator from the game heap; the block is given back if the constructor throws
__forceinline NiBlendBoolInterpolator* NewBlend_140f72bc0(bool managerControlled, float weightThreshold, unsigned char arraySize) {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);
    struct FreeOnThrow {
        void* block;
        ~FreeOnThrow() {
            if (block)
                ((void (*)(void*, unsigned long long))operator_delete_sized)(block, 0x50);
        }
    } guard = { memory };
    NiBlendBoolInterpolator* object = memory ? ((NiBlendBoolInterpolator*)memory)->Construct_140f72bc0(managerControlled, weightThreshold, arraySize) : nullptr;
    guard.block = nullptr;
    return object;
}
}

// sub_140f988d0  name: NiBoolInterpController::CreateBlendInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x39 of NiBoolInterpController, by order between named slots)
// sub_140f988d0: lazy-init MM singleton, allocate 0x50 bytes, forward to sub_140f72bc0 (else return 0).
// body: MUDCRAB (leaves/FactBfb.cpp)
NiBlendInterpolator* NiBoolInterpController::CreateBlendInterpolator(uint16_t index /* src: GUESS (low) */, bool managerControlled /* src: GUESS (medium) */, bool accumulateAnimations /* src: GUESS (low) */, float weightThreshold /* src: GUESS (medium) */, unsigned char arraySize /* src: GUESS (low) */) throw(...) {
    SKD_FN(140f988d0);
    return (NiBlendInterpolator*)NewBlend_140f72bc0(managerControlled, weightThreshold, arraySize);
}

// sub_140f98950  name: NiBoolInterpController::NiBoolInterpController  // src: LE_MAP (??0NiBoolInterpController@@IAE@XZ, matched by the vtables it references: NiBoolInterpController)
// sub_140f98950: NiBoolInterpController constructor (base ctor call, vptr store, return this)
NiBoolInterpController* NiBoolInterpController::Construct() {
    SKD_FN(140f98950);
    this->NiSingleInterpController::Construct();
    *(void**)this = NiBoolInterpController_vftable;
    return this;
}

namespace {
// the controller's parts, destroyed in turn: the interpolator reference (+0x48), then the NiTimeController base
struct ControllerBase140f98990 {
    char base[0x48];
    ~ControllerBase140f98990() { ((NiTimeController*)this)->dtor(); }
};
struct InterpolatorRef140f98990 {
    NiRefObject* interpolator;
    ~InterpolatorRef140f98990() {
        NiRefObject* p = interpolator;
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            p->DeleteThis();
    }
};
struct Controller140f98990 : ControllerBase140f98990 {
    InterpolatorRef140f98990 ref;
};
}

// sub_140f98990  name: NiBoolInterpController::~NiBoolInterpController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBoolInterpController, by order between named slots)
// Deleting-style teardown: release shared ptr at +0x48, base dtor sub_140ef82c0, optional sized free (0x50).
NiBoolInterpController* NiBoolInterpController::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f98990);
    ((Controller140f98990*)this)->~Controller140f98990();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x50u);
    return this;
}

// sub_140f98760  name: NiBoolInterpController::CopyMembers  // src: FO4_PDB (NiBoolInterpController::CopyMembers; confidence: medium; stands at the same place in 1 paired function; size 1.0)
long long NiBoolInterpController::CopyMembers_140f98760(void* b, void* c) {
    SKD_FN(140f98760);
    void* a = (void*)this;
    return NiSingleInterpController_CopyMembers(a, b, c);
}
