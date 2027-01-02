// name: CombatPathBuilder::Create  // src: GUESS (confidence: medium) (0x1A0 allocation, ctor call, vtable store)
// Allocates a 0x1A0-byte CombatPathBuilder via the MM singleton, constructs it from (a1 refcounted, a2), returns it or null.
#include "types/CombatPathBuilderStandard.h"
#include "engine_views.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilder.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1408d6100_ctorData: an object the code only passes on; src: SHAPE (class not known)
struct CombatPathBuilderStandard;
struct Opaque_1408d6100_ctorData;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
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

extern "C" CombatPathBuilderT* sub_1408d6100(CountedObject* refObj /* src: GUESS (medium) */, Opaque_1408d6100_ctorData* ctorData /* src: GUESS (low) */) {
    volatile unsigned flags = 0;  // bit 1: extra ref taken for ctor (src: GUESS (low))
    CombatPathBuilder* result;  // src: GUESS (high)
    CountedObject* refHeld = 0;  // src: GUESS (medium)
    RefRelease refGuard(((void*)refObj));  // drops the ref on scope exit if taken (src: GUESS (low))
    CombatPathBuilder* builder = (CombatPathBuilder*)MemoryManager::Instance().Allocate(0x1A0, 0, false);  // src: GUESS (high)
    result = builder;
    if (builder) {
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->refCount);
        refGuard.on = true;
        refHeld = refObj;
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
