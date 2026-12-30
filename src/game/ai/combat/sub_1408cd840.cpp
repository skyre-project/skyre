// name: CombatPathBuilder::Create  // src: GUESS (confidence: medium) (allocates 0xD8-byte object via MemoryManager, ref-counts args, runs init, sets vtable, returns it)
#include "types/CombatPathBuilderOpen.h"
#include "types/MemoryManager.h"
#include <intrin.h>

// Opaque_1408cd840_parent: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1408cd840_ownedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cd840_ownedRef {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408cd840_ownedRef) == 0x10, "Struct_1408cd840_ownedRef layout");
}

namespace {
// Struct_1408cd840_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cd840_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cd840_ref) == 0xC, "Struct_1408cd840_ref layout");
}

namespace {
// Struct_1408cd840_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cd840_refSlot {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408cd840_refSlot) == 0x10, "Struct_1408cd840_refSlot layout");
}
struct Opaque_1408cd840_parent;
// sub_1408cd840: allocate 0xD8-byte CombatPathBuilder, init with ref'd arg, set vtable; release temp refs.
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141964610[];

extern "C" unsigned long long* sub_1408cd840(Struct_1408cd840_ref* ref /* src: GUESS (low) */, Opaque_1408cd840_parent* parent /* src: GUESS (low) */) {
    unsigned cleanupFlags = 0;  // src: GUESS (medium) bit 1 = refSlot held, bit 0 = ownedRef held
    Struct_1408cd840_ownedRef* ownedRef = 0;  // src: GUESS (medium)
    Struct_1408cd840_refSlot* refSlot = 0;  // src: GUESS (medium)
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd8, 0, 0);  // src: GUESS (medium) [retyped builder -> CombatPathBuilderOpen: GUESS (confidence: low), read off the code]
    if (builder) {
        ownedRef = (Struct_1408cd840_ownedRef*)ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->refCount);
        refSlot = (Struct_1408cd840_refSlot*)ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->refCount);
        cleanupFlags = 3;
        builder->Construct((void**)&refSlot, (volatile long**)parent);  // src: GUESS (low)
        *(unsigned long long*)builder = (unsigned long long)CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicySearch_CombatPathingS_vftable;
    } else {
        builder = 0;
    }
    // release the refSlot reference
    if (cleanupFlags & 2) {
        cleanupFlags &= ~2u;
        if (refSlot) {
            if (_InterlockedExchangeAdd((volatile long*)&refSlot->refCount, -1) == 1) {
                void** vtbl = (void**)refSlot->unk00;  // src: GUESS (medium)
                ((void (*)(void*, int))vtbl[0])(refSlot, 1);
            }
        }
    }
    // release the ownedRef reference
    if ((cleanupFlags & 1) && ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->refCount, -1) == 1) {
        void** vtbl = (void**)ownedRef->unk00;  // src: GUESS (medium)
        ((void (*)(void*, int))vtbl[0])(ownedRef, 1);
    }
    return (unsigned long long*)builder;  // src: GUESS (low)
}
