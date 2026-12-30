// name: CombatPathBuilderStandard::Create  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes from MemoryManager, constructs CombatPathBuilderStandard, returns the new obje)
// sub_1408a5ab0: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408a5ab0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a5ab0_holder {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a5ab0_holder) == 0xC, "Struct_1408a5ab0_holder layout");
}

// Opaque_1408a5ab0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a5ab0_obj;
// sub_1408a5ab0: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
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
    char* ref0;  // src: GUESS (medium)
    char* ref1;  // src: GUESS (medium)
    unsigned int flags;  // src: GUESS (medium)
    CleanupGuard() : ref0(0), ref1(0), flags(0) {}
    ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* held = ref1;  // src: GUESS (medium)
            if (held) {
                if (_InterlockedExchangeAdd((volatile long*)(held + 8), -1) == 1)
                    ((PolymorphicObject*)held)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && ref0 && _InterlockedExchangeAdd((volatile long*)(ref0 + 8), -1) == 1)
            ((PolymorphicObject*)ref0)->DeletingDtor(1);
    }
};
}

// Allocates and constructs the builder; returns null if allocation fails.
extern "C" CombatPathBuilderT* sub_1408a5ab0(Struct_1408a5ab0_holder* holder /* src: GUESS (medium) */, volatile int** outerRef /* src: GUESS (low) */) {
    CleanupGuard g;
    void** result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1408a5ab0_obj* obj = (Opaque_1408a5ab0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium)
    result = (void**)obj;
    if (obj) {
        g.ref0 = (char*)holder;
        if (holder)
            _InterlockedIncrement((volatile long*)&holder->refCount);
        g.ref1 = (char*)holder;
        if (holder)
            _InterlockedIncrement((volatile long*)&holder->refCount);
        g.flags = 3;
        ((CombatPathBuilderStandard*)obj)->Construct(&g.ref1, (volatile long**)outerRef);
        *result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        result = nullptr;
    }
    return (CombatPathBuilderT*)result;
}
