// name: CombatPathBuilderStandard::Create  // src: GUESS (confidence: medium) (lazy-inits a static slot, allocates 0x1A0 bytes, calls the CombatPathBuilderStandard constructor, re)
// sub_1408c0f60: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408c0f60_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c0f60_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0f60_owner) == 0xC, "Struct_1408c0f60_owner layout");
}

// Opaque_1408c0f60_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c0f60_mem;
// sub_1408c0f60: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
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
    char* refA;  // src: GUESS (medium) first held ref, released on scope exit
    char* refB;  // src: GUESS (medium) second held ref, released on scope exit
    unsigned int flags;  // src: GUESS (medium) bit 1 = refB owned, bit 0 = refA owned
    CleanupGuard() : refA(0), refB(0), flags(0) {}
    ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* held = refB;  // src: GUESS (high) local copy of refB for release
            if (held) {
                if (_InterlockedExchangeAdd((volatile long*)(held + 8), -1) == 1)
                    ((PolymorphicObject*)held)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && refA && _InterlockedExchangeAdd((volatile long*)(refA + 8), -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408c0f60(Struct_1408c0f60_owner* owner /* src: GUESS (low) refcounted object gaining two refs */,
                                             volatile int** ctorArg /* src: GUESS (low) forwarded to constructor */) {
    CleanupGuard g;  // src: GUESS (high) scope guard releasing held refs on exit
    void** builder;  // src: GUESS (medium) newly allocated CombatPathBuilder or null
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1408c0f60_mem* mem = (Opaque_1408c0f60_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium) raw allocation
    builder = (void**)mem;
    if (mem) {
        g.refA = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.refB = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.flags = 3;
        ((CombatPathBuilderStandard*)mem)->Construct(&g.refB, (volatile long**)ctorArg);
        *builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
