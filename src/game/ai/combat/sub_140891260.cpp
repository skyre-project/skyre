// name: CombatPathBuilderStandard::Create  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes via MemoryManager, runs the CombatPathBuilderStandard constructor, returns the)
// sub_140891260: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_140891260_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891260_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140891260_owner) == 0xC, "Struct_140891260_owner layout");
}

// Opaque_140891260_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140891260_mem;
// sub_140891260: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct CombatPathBuilderStandard;
extern "C" char DAT_14195b1b0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
// MemoryManager::GetThreadScrapHeap (known name, comment only)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
// Releases the two held refs on scope exit, but only the ones marked in flags.
struct CleanupGuard {
    char* ownerRef;  // src: GUESS (low)
    char* builderRef;  // src: GUESS (low)
    unsigned int flags;  // src: GUESS (medium)
    CleanupGuard() : ownerRef(0), builderRef(0), flags(0) {}
    ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* builderPtr;  // src: GUESS (medium)
            builderPtr = builderRef;
            if (builderPtr) {
                if (_InterlockedExchangeAdd((volatile long*)(builderPtr + 8), -1) == 1)
                    ((PolymorphicObject*)builderPtr)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && ownerRef && _InterlockedExchangeAdd((volatile long*)(ownerRef + 8), -1) == 1)
            ((PolymorphicObject*)ownerRef)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_140891260(Struct_140891260_owner* owner /* src: GUESS (low) */, volatile int** ref /* src: GUESS (low) */) {
    CleanupGuard g;  // src: GUESS (low)
    void** builder;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140891260_mem* mem = (Opaque_140891260_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (medium)
    builder = (void**)mem;
    if (mem) {
        g.ownerRef = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.builderRef = (char*)owner;
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->refCount);
        g.flags = 3;
        ((CombatPathBuilderStandard*)mem)->Construct(&g.builderRef, (volatile long**)ref);
        *builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
