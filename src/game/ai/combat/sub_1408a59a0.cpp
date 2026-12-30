// name: CombatPathBuilderOpen::Create  // src: GUESS (confidence: medium) (allocates 0xD8-byte object via MemoryManager, takes refs, constructs in place, returns it)
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1408a59a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a59a0_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a59a0_refObj) == 0xC, "Struct_1408a59a0_refObj layout");
}

// Opaque_1408a59a0_initArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a59a0_initArg;
// sub_1408a59a0: allocate 0xD8-byte CombatPathBuilderOpen, take refs on arg, construct in place, return ptr (or null).
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" char DAT_14195dda0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* ref, void* arg);  // 1408e1620

namespace {
struct Holder {
    long long a1;
    long long ref;
    int flags;
    ~Holder() {
        if (flags & 2) {
            flags &= ~2;
            if (ref) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)ref + 8), -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        }
        if ((flags & 1) && a1) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)a1 + 8), -1) == 1)
                ((PolymorphicObject*)a1)->DeletingDtor(1);
        }
    }
};
}

extern "C" CombatPathBuilderT* sub_1408a59a0(Struct_1408a59a0_refObj* refObj /* src: GUESS (medium) */, Opaque_1408a59a0_initArg* initArg /* src: GUESS (low) */) {
    Holder holder;  // src: GUESS (medium) scoped refcount guard for the two refs taken below
    holder.flags = 0;
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** builder = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (medium) CombatPathBuilderOpen per file comment
    if (builder) {
        holder.a1 = (long long)refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->refCount);
        holder.ref = (long long)refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->refCount);
        holder.flags = 3;
        CombatPathBuilderOpen_ctor(builder, &holder.ref, initArg);  // src: GUESS (low)
        *builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFlee_CombatPathingSea_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
