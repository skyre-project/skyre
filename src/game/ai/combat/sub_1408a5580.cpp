// name: CombatPathBuilderOpen::Create  // src: GUESS (confidence: medium) (allocates 0xD8-byte builder via MemoryManager, refcounts owner and passes it to init, same shape as )
// sub_1408a5580: cloned from sub_1408e6e60 (same instruction shape; address references re-pointed by shapeclone.py)
// Creates a CombatPathBuilderOpen (0xD8 bytes) holding refcounted refs to a1 and a2's pass-through; releases pending refs on exit.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408a5580_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a5580_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a5580_owner) == 0xC, "Struct_1408a5580_owner layout");
}

// Opaque_1408a5580_passThrough: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a5580_passThrough;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14195ddc8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Guard {  // src: GUESS (medium) (RAII release of pending refs)
    char* ownedRef;  // src: GUESS (low)
    char* passRef;  // src: GUESS (low)
    unsigned flags;  // src: GUESS (low)
    Guard() : ownedRef(0), passRef(0), flags(0) {}
    ~Guard() {
        if (flags & 2) {
            flags &= ~2u;
            char* obj = passRef;  // src: GUESS (low)
            if (obj) {
                if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
        if ((flags & 1) && ownedRef) {
            char* obj = ownedRef;  // src: GUESS (low)
            if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}

extern "C" CombatPathBuilderOpen* sub_1408a5580(Struct_1408a5580_owner* owner /* src: GUESS (medium) */, Opaque_1408a5580_passThrough* passThrough /* src: GUESS (medium) */) {
    Guard guard;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (medium)
    CombatPathBuilderOpen* result;  // src: GUESS (medium)
    if (builder) {
        guard.ownedRef = (char*)owner;
        if (owner) _InterlockedIncrement((volatile long*)&owner->refCount);  // take a ref for the builder
        guard.passRef = (char*)owner;
        if (owner) _InterlockedIncrement((volatile long*)&owner->refCount);  // second ref for pass-through
        guard.flags = 3;
        builder->Construct((void**)(&guard.passRef), (volatile long**)passThrough);
        *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFindHideCover_CombatP_vftable;
        result = builder;
    } else {
        result = 0;
    }
    return result;
}
