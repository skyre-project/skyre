// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085f800: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_CleanupGuard_held: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CleanupGuard_held {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_CleanupGuard_refA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CleanupGuard_refA {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

// Opaque_14085f800_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085f800_mem;
// sub_14085f800: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct CombatPathBuilderStandard;
extern "C" char DAT_141954678[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct CleanupGuard {
    char* refA;  // src: GUESS (medium) first ref taken by the owner
    char* refB;  // src: GUESS (medium) second ref taken by the owner
    unsigned int flags;  // src: GUESS (medium) bit 1 = refB held, bit 0 = refA held
    CleanupGuard() : refA(0), refB(0), flags(0) {}
    ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* held = refB;  // src: GUESS (medium) local copy of refB
            if (held) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_CleanupGuard_held*)held)->unk08[0], -1) == 1)
                    ((PolymorphicObject*)held)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && refA && _InterlockedExchangeAdd((volatile long*)&((Struct_CleanupGuard_refA*)refA)->unk08[0], -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_14085f800(CombatPathingRequestGeneric* owner /* src: GUESS (medium) refcounted object given to the builder */,
                                             volatile int** arspSolution /* name src: FO4_PDB */) {  // src: GUESS (confidence: low) (read off the code: owner -> CombatPathingRequestGeneric)
    CleanupGuard guard;  // src: GUESS (high) RAII release of the refs taken below
    void** builder;  // src: GUESS (medium) result object, returned to caller
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14085f800_mem* mem = (Opaque_14085f800_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium) raw 0x1A0-byte allocation
    builder = (void**)mem;
    if (mem) {
        guard.refA = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
        guard.refB = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
        guard.flags = 3;
        ((CombatPathBuilderStandard*)mem)->Construct(&guard.refB, (volatile long**)arspSolution);
        *builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyFindTargetLocatio_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
