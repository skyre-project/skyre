// name: CombatPathBuilderUtilities::CreateBuilder<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>  // src: FO4_PDB (order: between 1408871a0 and 140887d80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 239, here 271)
// Allocates a 0xD8-byte CombatPathBuilderOpen, ref-counts a1 around its construction, and releases the temp refs.
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_1408873a0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408873a0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408873a0_refObj) == 0x10, "Struct_1408873a0_refObj layout");
}

// Opaque_1408873a0_outSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408873a0_outSlot;

// Opaque_1408873a0_refObj: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_1408873a0_refObj;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14195b530[];

namespace {
struct TmpRefs {
    void* refObj;  // src: GUESS (low)
    void* tmp;  // src: GUESS (low)
    unsigned char f;
    ~TmpRefs() {
        if ((f & 2) != 0) {
            f &= ~2u;
            if (tmp) {
                if (_InterlockedExchangeAdd((volatile long*)((char*)tmp + 8), -1) == 1)
                    ((PolymorphicObject*)tmp)->DeletingDtor(1);
            }
        }
        if ((f & 1) != 0 && refObj &&
            _InterlockedExchangeAdd((volatile long*)((Struct_1408873a0_refObj*)refObj)->refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
};
}

extern "C" CombatPathBuilderT* sub_1408873a0(Opaque_1408873a0_refObj* refObj /* src: GUESS (low) */, Opaque_1408873a0_outSlot* outSlot /* src: GUESS (low) */) {
    TmpRefs g;
    g.f = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (medium) [retyped builder -> CombatPathBuilderOpen: GUESS (confidence: medium), read off the code]
    if (builder) {
        g.refObj = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)((Struct_1408873a0_refObj*)refObj)->refCount);
        g.tmp = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)((Struct_1408873a0_refObj*)refObj)->refCount);
        g.f = 3;
        builder->Construct(&g.tmp, (volatile long**)outSlot);  // src: GUESS (low)
        *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyRetreat_CombatPathing_vftable;
    } else {
        builder = 0;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
