// name: CombatPathBuilderStandard_Create  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes via MemoryManager, constructs CombatPathBuilderStandard, returns it with refs )
// sub_1408cd950: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408cd950_sharedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cd950_sharedRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cd950_sharedRef) == 0xC, "Struct_1408cd950_sharedRef layout");
}

// Opaque_1408cd950_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cd950_alloc;
// sub_1408cd950: lazily init static slot, allocate 0x1A0-byte CombatPathBuilder, construct it with two refs held.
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
    unsigned int flags;  // src: GUESS (low)
    CleanupGuard() : ref0(0), ref1(0), flags(0) {}
    ~CleanupGuard() {
        // flags bit 1 guards ref1, bit 0 guards ref0; each holds one refcount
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

extern "C" CombatPathBuilderT* sub_1408cd950(Struct_1408cd950_sharedRef* sharedRef /* src: GUESS (medium) */, volatile int** buildParams /* src: GUESS (low) */) {
    CleanupGuard g;
    void** result;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1408cd950_alloc* alloc = (Opaque_1408cd950_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, false);  // src: GUESS (low)
    result = (void**)alloc;
    if (alloc) {
        g.ref0 = (char*)sharedRef;  // take a ref for the builder
        if (sharedRef)
            _InterlockedIncrement((volatile long*)&sharedRef->refCount);
        g.ref1 = (char*)sharedRef;  // second ref, released by guard on failure
        if (sharedRef)
            _InterlockedIncrement((volatile long*)&sharedRef->refCount);
        g.flags = 3;
        ((CombatPathBuilderStandard*)alloc)->Construct(&g.ref1, (volatile long**)buildParams);
        *result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        result = nullptr;
    }
    return (CombatPathBuilderT*)result;
}
