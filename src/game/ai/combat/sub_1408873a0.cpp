// name: CombatPathBuilderUtilities::CreateBuilder<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>  // src: FO4_PDB (order: between 1408871a0 and 140887d80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 239, here 271)
// Allocates a 0xD8-byte CombatPathBuilderOpen, ref-counts a1 around its construction, and releases the temp refs.
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "engine_views.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <intrin.h>
#include <stddef.h>

// Opaque_1408873a0_outSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408873a0_outSlot;

// Opaque_1408873a0_refObj: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_1408873a0_refObj;

extern "C" char DAT_14195b530[];

namespace {
struct TmpRefs {
    void* refObj;  // src: GUESS (low)
    void* tmp;  // src: GUESS (low)
    unsigned char f;
    ~TmpRefs() {
        if ((f & 2) != 0) {
            f &= ~2u;
            if (tmp) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)tmp + 8), -1) == 1)
                    ((PolymorphicObject*)tmp)->DeletingDtor(1);
            }
        }
        if ((f & 1) != 0 && refObj &&
            _InterlockedExchangeAdd((volatile long*)&((CountedObject*)refObj)->refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408873a0(Opaque_1408873a0_refObj* refObj /* src: GUESS (low) */, Opaque_1408873a0_outSlot* outSlot /* src: GUESS (low) */) {
    TmpRefs g;
    g.f = 0;
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager::Instance().Allocate(0xD8, 0, 0);  // src: GUESS (medium) [retyped builder -> CombatPathBuilderOpen: GUESS (confidence: medium), read off the code]
    if (builder) {
        g.refObj = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&((CountedObject*)refObj)->refCount);
        g.tmp = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&((CountedObject*)refObj)->refCount);
        g.f = 3;
        builder->Construct(&g.tmp, (volatile long**)outSlot);  // src: GUESS (low)
        *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyRetreat_CombatPathing_vftable;
    } else {
        builder = 0;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
