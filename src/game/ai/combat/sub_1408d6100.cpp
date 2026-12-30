// name: CombatPathBuilder::Create  // src: GUESS (confidence: medium) (0x1A0 allocation, ctor call, vtable store)
// Allocates a 0x1A0-byte CombatPathBuilder via the MM singleton, constructs it from (a1 refcounted, a2), returns it or null.
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilder.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408d6100_refHeld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d6100_refHeld {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408d6100_refHeld) == 0x10, "Struct_1408d6100_refHeld layout");
}

namespace {
// Struct_1408d6100_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d6100_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d6100_refObj) == 0xC, "Struct_1408d6100_refObj layout");
}

// Opaque_1408d6100_ctorData: an object the code only passes on; src: SHAPE (class not known)
struct CombatPathBuilderStandard;
struct Opaque_1408d6100_ctorData;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14195b1b0[];

namespace {
struct RefRelease {
    void* p;
    bool on;
    RefRelease(void* q) : p(q), on(false) {}
    ~RefRelease() {
        if (on && p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408d6100(Struct_1408d6100_refObj* refObj /* src: GUESS (medium) */, Opaque_1408d6100_ctorData* ctorData /* src: GUESS (low) */) {
    volatile unsigned flags = 0;  // bit 1: extra ref taken for ctor (src: GUESS (low))
    CombatPathBuilder* result;  // src: GUESS (high)
    Struct_1408d6100_refHeld* refHeld = 0;  // src: GUESS (medium)
    RefRelease refGuard(((void*)refObj));  // drops the ref on scope exit if taken (src: GUESS (low))
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilder* builder = (CombatPathBuilder*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (high)
    result = builder;
    if (builder) {
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->refCount);
        refGuard.on = true;
        refHeld = (Struct_1408d6100_refHeld*)refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->refCount);
        flags = 3;
        ((CombatPathBuilderStandard*)builder)->Construct(&refHeld, (volatile long**)ctorData);
        *(void**)result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        result = 0;
    }
    if ((flags & 2) != 0) {
        flags = flags & ~2u;
        if (refHeld) {
            if (_InterlockedExchangeAdd((volatile long*)&refHeld->refCount, -1) == 1)
                ((PolymorphicObject*)refHeld)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)result;
}
