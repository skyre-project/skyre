// name: CombatPathBuilderOpen::Create  // src: GUESS (confidence: medium) (0xD8-byte alloc, refcounted ctor args, vtable store)
// Creates a CombatPathBuilderOpen (0xD8 bytes) holding refcounted refs to a1 and a2's pass-through; releases pending refs on exit.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408e6e60_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e6e60_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e6e60_ref) == 0xC, "Struct_1408e6e60_ref layout");
}

// Opaque_1408e6e60_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e6e60_arg;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141969110[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Guard {
    char* ownedRefA;  // src: GUESS (medium) first refcounted ref taken from a1
    char* ownedRefB;  // src: GUESS (medium) second refcounted ref taken from a1
    unsigned flags;  // bit 1 = ownedRefB held, bit 0 = ownedRefA held
    Guard() : ownedRefA(0), ownedRefB(0), flags(0) {}
    ~Guard() {
        // Release any refs still held; the last release destroys the object via vtable slot 0.
        if (flags & 2) {
            flags &= ~2u;
            char* obj = ownedRefB;  // src: GUESS (medium) object behind ownedRefB
            if (obj) {
                if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
        if ((flags & 1) && ownedRefA) {
            char* obj = ownedRefA;  // src: GUESS (medium) object behind ownedRefA
            if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}

extern "C" CombatPathBuilderOpen* sub_1408e6e60(Struct_1408e6e60_ref* ref /* src: GUESS (medium) refcounted object passed in */, Opaque_1408e6e60_arg* arg /* src: GUESS (low) second argument forwarded to sub_1408e1620 */) {
    Guard g;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (high) 0xD8-byte allocation
    CombatPathBuilderOpen* result;  // src: GUESS (medium) return value: builder or null
    if (builder) {
        g.ownedRefA = (char*)ref;
        if (ref) _InterlockedIncrement((volatile long*)&ref->refCount);
        g.ownedRefB = (char*)ref;
        if (ref) _InterlockedIncrement((volatile long*)&ref->refCount);
        g.flags = 3;
        builder->Construct((void**)(&g.ownedRefB), (volatile long**)arg);
        *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyLocation_CombatPathin_vftable;  // vtable pointer store
        result = builder;
    } else {
        result = 0;
    }
    return result;
}
