// name: CombatPathBuilderOpen::Create  // src: GUESS (confidence: medium) (0xD8 allocation, ctor call, returns object or null)
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <intrin.h>

namespace {
// Struct_140891150_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891150_ref {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140891150_ref) == 0x10, "Struct_140891150_ref layout");
}

namespace {
// Struct_140891150_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891150_refHolder {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140891150_refHolder) == 0xC, "Struct_140891150_refHolder layout");
}

// Opaque_140891150_pathContext: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140891150_pathContext;
// Allocates a CombatPathBuilderOpen (0xD8 bytes), constructs it from refHolder (refcounted) and pathContext, returns it or null.
namespace {
struct RefRelease {
    char* p;
    RefRelease() : p(0) {}
    ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14195b738[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" CombatPathBuilderT* sub_140891150(Struct_140891150_refHolder* refHolder /* src: GUESS (low) */, Opaque_140891150_pathContext* pathContext /* src: GUESS (low) */) {
    unsigned char releaseRefFlags = 0;  // bit 1 = ref copy must be released on exit  // src: GUESS (low)
    Struct_140891150_ref* ref = 0;  // refcounted copy of refHolder  // src: GUESS (medium)
    RefRelease releaseGuard;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd8, 0, 0);  // 0xD8 object  // src: GUESS (medium)
    void** outPath = (void**)builder;  // src: GUESS (medium)
    if (builder) {
        releaseGuard.p = (char*)refHolder;
        if (refHolder)
            _InterlockedIncrement((volatile long*)&refHolder->refCount);
        ref = (Struct_140891150_ref*)refHolder;
        if (refHolder)
            _InterlockedIncrement((volatile long*)&refHolder->refCount);
        releaseRefFlags = 3;
        builder->Construct((void**)(&ref), (volatile long**)pathContext);
        *outPath = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFindAttackLocation_Co_vftable;  // set vtable
    } else {
        outPath = 0;
    }
    if ((releaseRefFlags & 2) != 0) {
        releaseRefFlags &= ~2u;
        if (ref) {
            if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)outPath;  // src: GUESS (low)
}
