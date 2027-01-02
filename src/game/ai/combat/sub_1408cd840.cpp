// name: CombatPathBuilder::Create  // src: GUESS (confidence: medium) (allocates 0xD8-byte object via MemoryManager, ref-counts args, runs init, sets vtable, returns it)
#include "types/CombatPathBuilderOpen.h"
#include "engine_views.h"
#include "types/MemoryManager.h"
#include <intrin.h>

// Opaque_1408cd840_parent: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

struct Opaque_1408cd840_parent;
// sub_1408cd840: allocate 0xD8-byte CombatPathBuilder, init with ref'd arg, set vtable; release temp refs.
extern "C" char DAT_141964610[];

extern "C" unsigned long long* sub_1408cd840(CountedObject* ref /* src: GUESS (low) */, Opaque_1408cd840_parent* parent /* src: GUESS (low) */) {
    unsigned cleanupFlags = 0;  // src: GUESS (medium) bit 1 = refSlot held, bit 0 = ownedRef held
    CountedObject* ownedRef = 0;  // src: GUESS (medium)
    CountedObject* refSlot = 0;  // src: GUESS (medium)
    // one-time init of the memory manager
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager::Instance().Allocate(0xd8, 0, 0);  // src: GUESS (medium) [retyped builder -> CombatPathBuilderOpen: GUESS (confidence: low), read off the code]
    if (builder) {
        ownedRef = ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->refCount);
        refSlot = ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->refCount);
        cleanupFlags = 3;
        builder->Construct((void**)&refSlot, (volatile long**)parent);  // src: GUESS (low)
        *(unsigned long long*)builder = (unsigned long long)CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicySearch_CombatPathingS_vftable;
    } else {
        builder = 0;
    }
    // release the refSlot reference
    if (cleanupFlags & 2) {
        cleanupFlags &= ~2u;
        if (refSlot) {
            if (_InterlockedExchangeAdd((volatile long*)&refSlot->refCount, -1) == 1) {
                void** vtbl = (void**)refSlot->vtable;  // src: GUESS (medium)
                ((void (*)(void*, int))vtbl[0])(refSlot, 1);
            }
        }
    }
    // release the ownedRef reference
    if ((cleanupFlags & 1) && ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->refCount, -1) == 1) {
        void** vtbl = (void**)ownedRef->vtable;  // src: GUESS (medium)
        ((void (*)(void*, int))vtbl[0])(ownedRef, 1);
    }
    return (unsigned long long*)builder;  // src: GUESS (low)
}
