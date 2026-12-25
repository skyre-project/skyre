// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c1080: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

// Opaque_1408c1080_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c1080_mem;
// sub_1408c1080: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct CombatPathBuilderStandard;
extern "C" char DAT_141962710[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
// Holds up to two ref-counted pointers and releases them on scope exit.
struct CleanupGuard {
    char* ref0;  // src: GUESS (medium)
    char* ref1;  // src: GUESS (medium)
    unsigned int flags;  // src: GUESS (medium)  bit0 = ref0 held, bit1 = ref1 held
    CleanupGuard() : ref0(0), ref1(0), flags(0) {}
    ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* p = ref1;
            if (p) {
                if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                    ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && ref0 && _InterlockedExchangeAdd((volatile long*)(ref0 + 8), -1) == 1)
            ((PolymorphicObject*)ref0)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408c1080(CombatPathingRequestGeneric* holder /* src: GUESS (low) */, volatile int** arspSolution /* name src: FO4_PDB */) {  // src: GUESS (confidence: medium) (read off the code: holder -> CombatPathingRequestGeneric)
    CleanupGuard guard;  // src: GUESS (medium)
    void** builder;  // src: GUESS (medium)
    // Lazily initialise the static MemoryManager slot before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1408c1080_mem* mem = (Opaque_1408c1080_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium)
    builder = (void**)mem;
    if (mem) {
        guard.ref0 = (char*)holder;
        if (holder)
            _InterlockedIncrement((volatile long*)&holder->_refCount);
        guard.ref1 = (char*)holder;
        if (holder)
            _InterlockedIncrement((volatile long*)&holder->_refCount);
        guard.flags = 3;
        ((CombatPathBuilderStandard*)mem)->Construct(&guard.ref1, (volatile long**)arspSolution);
        *builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyReturnToCombatAre_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
