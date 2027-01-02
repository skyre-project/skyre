// name: CombatPathBuilderStandard::Create  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes via MemoryManager, runs the CombatPathBuilderStandard constructor, returns the)
// sub_140891260: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "engine_views.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

// sub_140891260: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
struct CombatPathBuilderStandard;
extern "C" char DAT_14195b1b0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
// MemoryManager::GetThreadScrapHeap (known name, comment only)

namespace {
// Releases the two held refs on scope exit, but only the ones marked in flags.
struct CleanupGuard {
    char* ownerRef;  // src: GUESS (low)
    char* builderRef;  // src: GUESS (low)
    unsigned int flags;  // src: GUESS (medium)
    CleanupGuard() : ownerRef(0), builderRef(0), flags(0) {}
    ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* builderPtr;  // src: GUESS (medium)
            builderPtr = builderRef;
            if (builderPtr) {
                if (_InterlockedExchangeAdd((volatile long*)(builderPtr + 8), -1) == 1)
                    ((PolymorphicObject*)builderPtr)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && ownerRef && _InterlockedExchangeAdd((volatile long*)(ownerRef + 8), -1) == 1)
            ((PolymorphicObject*)ownerRef)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_140891260(CountedObject* owner /* src: GUESS (low) */, volatile int** ref /* src: GUESS (low) */) {
    CleanupGuard g;  // src: GUESS (low)
    void** builder;  // src: GUESS (medium)
    CombatPathBuilderStandard* mem = (CombatPathBuilderStandard*)MemoryManager::Instance().Allocate(0x1A0, 0, false);  // src: GUESS (medium)
    builder = (void**)mem;
    if (mem) {
        g.ownerRef = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.builderRef = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.flags = 3;
        mem->Construct(&g.builderRef, (volatile long**)ref);
        *builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
