// name: CreateCombatPathBuilderStandard  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes via MemoryManager, runs the CombatPathBuilderStandard constructor on it, retur)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408e6f70_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e6f70_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e6f70_owner) == 0xC, "Struct_1408e6f70_owner layout");
}

// Opaque_1408e6f70_builder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e6f70_builder;
// sub_1408e6f70: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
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
    char* refA;  // src: GUESS (medium) first ref taken by the builder
    char* refB;  // src: GUESS (medium) second ref, passed to the constructor by address
    unsigned int flags;  // src: GUESS (medium) bit 1 = refB held, bit 0 = refA held
    CleanupGuard() : refA(0), refB(0), flags(0) {}
    ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* p = refB;
            if (p) {
                if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                    ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && refA && _InterlockedExchangeAdd((volatile long*)(refA + 8), -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408e6f70(Struct_1408e6f70_owner* owner /* src: GUESS (medium) ref-counted owner object */, volatile int** pathArgs /* src: GUESS (low) constructor argument block */) {
    CleanupGuard guard;  // src: GUESS (high) RAII release of the two held refs
    void** result;  // src: GUESS (medium) returned builder pointer or null
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1408e6f70_builder* builder = (Opaque_1408e6f70_builder*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium) 0x1A0-byte allocation
    result = (void**)builder;
    if (builder) {
        guard.refA = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        guard.refB = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        guard.flags = 3;
        // CombatPathBuilderStandard::CombatPathBuilderStandard (sub_1408e00c0)
        ((CombatPathBuilderStandard*)builder)->Construct(&guard.refB, (volatile long**)pathArgs);
        *result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        result = nullptr;
    }
    return (CombatPathBuilderT*)result;
}
