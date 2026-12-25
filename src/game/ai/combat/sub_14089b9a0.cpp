// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_14089b9a0: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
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
// Struct_CleanupGuard_ref0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CleanupGuard_ref0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

// Opaque_14089b9a0_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089b9a0_raw;
// sub_14089b9a0: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct CombatPathBuilderStandard;
extern "C" char DAT_14195c8b0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct CleanupGuard {
    char* ref0;  // src: GUESS (medium)
    char* ref1;  // src: GUESS (medium)
    unsigned int heldMask;  // src: GUESS (medium)
    CleanupGuard() : ref0(0), ref1(0), heldMask(0) {}
    // Releases whichever refs were taken; bit 1 guards ref1, bit 0 guards ref0.
    ~CleanupGuard() {
        if ((heldMask & 2) != 0) {
            heldMask &= ~2u;
            char* held = ref1;  // src: GUESS (medium)
            if (held) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_CleanupGuard_held*)held)->unk08[0], -1) == 1)
                    ((PolymorphicObject*)held)->DeletingDtor(1);
            }
        }
        if ((heldMask & 1) != 0 && ref0 && _InterlockedExchangeAdd((volatile long*)&((Struct_CleanupGuard_ref0*)ref0)->unk08[0], -1) == 1)
            ((PolymorphicObject*)ref0)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_14089b9a0(CombatPathingRequestGeneric* owner /* src: GUESS (medium) */, volatile int** arspSolution /* name src: FO4_PDB */) {  // src: GUESS (confidence: medium) (read off the code: owner -> CombatPathingRequestGeneric)
    CleanupGuard g;
    void** result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_14089b9a0_raw* raw = (Opaque_14089b9a0_raw*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium)
    result = (void**)raw;
    if (raw) {
        g.ref0 = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
        g.ref1 = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
        g.heldMask = 3;
        ((CombatPathBuilderStandard*)raw)->Construct(&g.ref1, (volatile long**)arspSolution);
        *result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyFlank_CombatPathi_vftable;
    } else {
        result = nullptr;
    }
    return (CombatPathBuilderT*)result;
}
