// name: CombatPathBuilderUtilities::CreateBuilder<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindFlankCover,CombatPathingSearchPolicyStandard>,CombatPathingGoalPolicyFindFlankCover,CombatPathingSearchPolicyStandard>  // src: FO4_PDB (??$CreateBuilder@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindFlankCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingGoalPolicyFindFlankCover@@VCombatPathingSearchPolicyStandard@@@CombatPathBuilderUtilities@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindFlankCover@@VCombatPathingSearchPolicyStandard@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 5.5 above the next one)
// Allocates a 0xD8-byte object, takes refs on a1, constructs via sub_1408e1620, sets vtable; releases refs on exit.
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408d5ff0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d5ff0_refCounted {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d5ff0_refCounted) == 0xC, "Struct_1408d5ff0_refCounted layout");
}

namespace {
// Struct_1408d5ff0_refTmp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d5ff0_refTmp {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408d5ff0_refTmp) == 0x10, "Struct_1408d5ff0_refTmp layout");
}

// Opaque_1408d5ff0_ctorArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d5ff0_ctorArg;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141966648[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct RelGuard {
    char* p;
    __forceinline ~RelGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}

// Second argument is passed through to the constructor as a volatile long** slot.
extern "C" CombatPathBuilderT* sub_1408d5ff0(Struct_1408d5ff0_refCounted* refCounted /* src: GUESS (low) */, Opaque_1408d5ff0_ctorArg* ctorArg /* src: GUESS (low) */) {
    RelGuard guard;  // src: GUESS (medium)
    guard.p = 0;
    int pendingRelease = 0;  // src: GUESS (medium)
    Struct_1408d5ff0_refTmp* refTmp = 0;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0xD8-byte object from the global memory manager
    CombatPathBuilderOpen* behavior = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd8, 0, false);  // src: GUESS (medium)
    CombatPathBuilderT* created = (CombatPathBuilderT*)behavior;  // src: GUESS (medium)
    if (behavior) {
        if (refCounted)
            _InterlockedIncrement((volatile long*)&refCounted->refCount);
        guard.p = (char*)refCounted;
        refTmp = (Struct_1408d5ff0_refTmp*)refCounted;
        if (refCounted)
            _InterlockedIncrement((volatile long*)&refCounted->refCount);
        pendingRelease = 3;  // bits: 1 = guard owns ref, 2 = refTmp needs release
        behavior->Construct((void**)(&refTmp), (volatile long**)ctorArg);
        *(void**)created = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFindCover_CombatPathi_vftable;
    } else {
        created = 0;
    }
    if (pendingRelease & 2) {
        pendingRelease &= ~2;
        if (refTmp) {
            if (_InterlockedExchangeAdd((volatile long*)&refTmp->refCount, -1) == 1)
                ((PolymorphicObject*)refTmp)->DeletingDtor(1);
        }
    }
    return created;  // src: GUESS (low)
}
