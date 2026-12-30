// name: CombatPathBuilderUtilities::CreateBuilder<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>  // src: FO4_PDB (order: between 1408871a0 and 140887d80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 239, here 271)
// sub_1408874b0: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "polymorphic_object.h"
#include "types/CombatPathBuilderStandard.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408874b0_holderA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408874b0_holderA {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408874b0_holderA) == 0xC, "Struct_1408874b0_holderA layout");
}
// sub_1408874b0: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct CombatPathBuilderStandard;
extern "C" char DAT_14195b1b0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct CleanupGuard {
    char* firstRef;  // src: GUESS (medium) (held with a +8 refcount)
    char* secondRef;  // src: GUESS (medium) (held with a +8 refcount)
    unsigned int heldFlags;  // src: GUESS (medium) (bit 1 = secondRef, bit 0 = firstRef)
    CleanupGuard() : firstRef(0), secondRef(0), heldFlags(0) {}
    ~CleanupGuard() {
        // release whichever refs were taken, dropping the object when the count hits zero
        if ((heldFlags & 2) != 0) {
            heldFlags &= ~2u;
            char* ref = secondRef;  // src: GUESS (medium)
            if (ref) {
                if (_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        }
        if ((heldFlags & 1) != 0 && firstRef && _InterlockedExchangeAdd((volatile long*)(firstRef + 8), -1) == 1)
            ((PolymorphicObject*)firstRef)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408874b0(Struct_1408874b0_holderA* holderA /* src: GUESS (low) */, volatile int** holderB /* src: GUESS (low) */) {
    CleanupGuard refGuard;  // src: GUESS (medium) (scope guard; releases refs taken below on exit)
    void** result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderStandard* pathBuilder = (CombatPathBuilderStandard*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium) (MemoryManager allocation of the builder object)
    result = (void**)pathBuilder;
    if (pathBuilder) {
        refGuard.firstRef = (char*)holderA;
        if (holderA)
            _InterlockedIncrement((volatile long*)&holderA->refCount);
        refGuard.secondRef = (char*)holderA;
        if (holderA)
            _InterlockedIncrement((volatile long*)&holderA->refCount);
        refGuard.heldFlags = 3;
        pathBuilder->Construct(&refGuard.secondRef, (volatile long**)holderB);
        *result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        result = nullptr;
    }
    return (CombatPathBuilderT*)result;
}
