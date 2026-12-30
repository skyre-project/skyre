// name: CombatPathBuilderStandard::Create  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes, placement-constructs CombatPathBuilderStandard, returns builder or null)
// sub_1408a5690: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408a5690_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a5690_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a5690_owner) == 0xC, "Struct_1408a5690_owner layout");
}

// Opaque_1408a5690_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a5690_mem;
// sub_1408a5690: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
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
    char* firstRef;  // src: GUESS (medium) (refcounted object, released in dtor)
    char* secondRef;  // src: GUESS (medium) (second refcounted object, released in dtor)
    unsigned int heldMask;  // src: GUESS (medium) (bit 1 = secondRef held, bit 0 = firstRef held)
    CleanupGuard() : firstRef(0), secondRef(0), heldMask(0) {}
    ~CleanupGuard() {
        if ((heldMask & 2) != 0) {
            heldMask &= ~2u;
            char* held = secondRef;  // src: GUESS (medium) (local alias of secondRef)
            if (held) {
                if (_InterlockedExchangeAdd((volatile long*)(held + 8), -1) == 1)
                    ((PolymorphicObject*)held)->DeletingDtor(1);
            }
        }
        if ((heldMask & 1) != 0 && firstRef && _InterlockedExchangeAdd((volatile long*)(firstRef + 8), -1) == 1)
            ((PolymorphicObject*)firstRef)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408a5690(Struct_1408a5690_owner* owner /* src: GUESS (medium) */, volatile int** ctorArg /* src: GUESS (low) */) {
    CleanupGuard g;  // src: GUESS (low) (scope guard holding the two refs until construction succeeds)
    void** builder;  // src: GUESS (medium) (result object, nullptr on failure)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1408a5690_mem* mem = (Opaque_1408a5690_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (high) (0x1A0 allocation size)
    builder = (void**)mem;
    if (mem) {
        g.firstRef = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.secondRef = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.heldMask = 3;
        ((CombatPathBuilderStandard*)mem)->Construct(&g.secondRef, (volatile long**)ctorArg);
        *builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
