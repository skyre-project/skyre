// name: CombatPathBuilder_CreateSibling  // src: GUESS (confidence: low) (Same 0xD8 allocation and refcounted-ref shape as CombatPathBuilderOpen::Create sub_1408e6e60; a sibl)
// sub_1408c0e50: cloned from sub_1408e6e60 (same instruction shape; address references re-pointed by shapeclone.py)
// Creates a CombatPathBuilderOpen (0xD8 bytes) holding refcounted refs to a1 and a2's pass-through; releases pending refs on exit.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408c0e50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c0e50_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0e50_owner) == 0xC, "Struct_1408c0e50_owner layout");
}

// Opaque_1408c0e50_passThrough: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c0e50_passThrough;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1419626e8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Guard {
    char* first;  // src: GUESS (low)
    char* second;  // src: GUESS (low)
    unsigned flags;  // src: GUESS (medium)
    Guard() : first(0), second(0), flags(0) {}
    ~Guard() {
        // Release the second ref first if its flag bit is set.
        if (flags & 2) {
            flags &= ~2u;
            char* obj = second;  // src: GUESS (medium)
            if (obj) {
                if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
        if ((flags & 1) && first) {
            char* obj = first;  // src: GUESS (medium)
            if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}

extern "C" CombatPathBuilderOpen* sub_1408c0e50(Struct_1408c0e50_owner* owner /* src: GUESS (low) */, Opaque_1408c0e50_passThrough* passThrough /* src: GUESS (low) */) {
    Guard g;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (medium)
    CombatPathBuilderOpen* result;  // src: GUESS (medium)
    if (builder) {
        g.first = (char*)owner;
        if (owner) _InterlockedIncrement((volatile long*)&owner->refCount);
        g.second = (char*)owner;
        if (owner) _InterlockedIncrement((volatile long*)&owner->refCount);
        g.flags = 3;
        builder->Construct((void**)(&g.second), (volatile long**)passThrough);
        *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyExitWater_CombatPathi_vftable;
        result = builder;
    } else {
        result = 0;
    }
    return result;
}
