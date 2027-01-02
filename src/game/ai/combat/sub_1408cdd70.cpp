// name: CombatPathBuilderStandard::Create  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes via MemoryManager, calls the Standard builder ctor, returns it or null)
// sub_1408cdd70: allocate 0x1A0-byte CombatPathBuilder, construct with two refcounted args, return it or null.
#include "types/CombatPathBuilderStandard.h"
#include "engine_views.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilder.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1408cdd70_ctxArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cdd70_ctxArg;

// Opaque_1408cdd70_ownerArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cdd70_ownerArg;

extern "C" char DAT_14195b1b0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct CombatPathBuilderStandard;

namespace {
struct CleanupGuard {
    unsigned int flags;  // src: GUESS (medium) bit 1 = release builderRef, bit 0 = release ownerRef
    void* ownerRef;  // src: GUESS (medium) first refcounted arg
    void* builderRef;  // src: GUESS (medium) second refcounted arg, also passed to ctor
    __forceinline ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            if (builderRef) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)builderRef + 8), -1) == 1)
                    ((PolymorphicObject*)builderRef)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && ownerRef) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)ownerRef + 8), -1) == 1)
                ((PolymorphicObject*)ownerRef)->DeletingDtor(1);
        }
    }
};
}

extern "C" CombatPathBuilderT* sub_1408cdd70(Opaque_1408cdd70_ownerArg* ownerArg /* src: GUESS (medium) refcounted owner */,
                                             Opaque_1408cdd70_ctxArg* ctxArg /* src: GUESS (low) passed through to ctor */) {
    CleanupGuard guard;  // src: GUESS (medium) RAII release of the two refs on failure
    guard.flags = 0;
    CombatPathBuilder* builder = (CombatPathBuilder*)MemoryManager::Instance().Allocate(0x1a0, 0, 0);  // src: GUESS (medium) 0x1A0-byte CombatPathBuilder allocation
    if (builder) {
        guard.ownerRef = ownerArg;
        if (ownerArg)
            _InterlockedIncrement((volatile long*)&((CountedObject*)ownerArg)->refCount);
        guard.builderRef = ownerArg;
        if (ownerArg)
            _InterlockedIncrement((volatile long*)&((CountedObject*)ownerArg)->refCount);
        guard.flags = 3;
        ((CombatPathBuilderStandard*)builder)->Construct(&guard.builderRef, (volatile long**)ctxArg);
        *(void**)builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        return (CombatPathBuilderT*)builder;  // src: GUESS (low)
    }
    return nullptr;
}
