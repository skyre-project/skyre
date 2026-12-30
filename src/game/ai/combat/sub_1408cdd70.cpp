// name: CombatPathBuilderStandard::Create  // src: GUESS (confidence: medium) (allocates 0x1A0 bytes via MemoryManager, calls the Standard builder ctor, returns it or null)
// sub_1408cdd70: allocate 0x1A0-byte CombatPathBuilder, construct with two refcounted args, return it or null.
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilder.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408cdd70_ownerArg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cdd70_ownerArg {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cdd70_ownerArg) == 0x10, "Struct_1408cdd70_ownerArg layout");
}

// Opaque_1408cdd70_ctxArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cdd70_ctxArg;

// Opaque_1408cdd70_ownerArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cdd70_ownerArg;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195b1b0[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct CombatPathBuilderStandard;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct CleanupGuard {
    unsigned int flags;  // src: GUESS (medium) bit 1 = release builderRef, bit 0 = release ownerRef
    void* ownerRef;  // src: GUESS (medium) first refcounted arg
    void* builderRef;  // src: GUESS (medium) second refcounted arg, also passed to ctor
    __forceinline ~CleanupGuard() {
        if ((flags & 2) != 0) {
            flags &= ~2u;
            if (builderRef) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)builderRef + 8), -1) == 1)
                    ((PolymorphicObject*)builderRef)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && ownerRef) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)ownerRef + 8), -1) == 1)
                ((PolymorphicObject*)ownerRef)->DeletingDtor(1);
        }
    }
};
}

extern "C" CombatPathBuilderT* sub_1408cdd70(Opaque_1408cdd70_ownerArg* ownerArg /* src: GUESS (medium) refcounted owner */,
                                             Opaque_1408cdd70_ctxArg* ctxArg /* src: GUESS (low) passed through to ctor */) {
    CleanupGuard guard;  // src: GUESS (medium) RAII release of the two refs on failure
    guard.flags = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilder* builder = (CombatPathBuilder*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1a0, 0, 0);  // src: GUESS (medium) 0x1A0-byte CombatPathBuilder allocation
    if (builder) {
        guard.ownerRef = ownerArg;
        if (ownerArg)
            _InterlockedIncrement((volatile long*)((Struct_1408cdd70_ownerArg*)ownerArg)->refCount);
        guard.builderRef = ownerArg;
        if (ownerArg)
            _InterlockedIncrement((volatile long*)((Struct_1408cdd70_ownerArg*)ownerArg)->refCount);
        guard.flags = 3;
        ((CombatPathBuilderStandard*)builder)->Construct(&guard.builderRef, (volatile long**)ctxArg);
        *(void**)builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        return (CombatPathBuilderT*)builder;  // src: GUESS (low)
    }
    return nullptr;
}
