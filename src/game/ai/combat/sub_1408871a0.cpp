// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// sub_1408871a0: cloned from sub_1408d5df0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/PathingRequest.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_1408871a0: allocates a CombatPathBuilder (Standard 0x1A0 or Open 0xD8 by flag bit 0x104&1), inits it with a1 refs, returns it.
#include <windows.h>

namespace {
// Struct_1408871a0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408871a0_owner {
    unsigned char _pad_0[0x104];
    unsigned char requestFlags;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408871a0_owner) == 0x105, "Struct_1408871a0_owner layout");
}

// Opaque_1408871a0_initData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408871a0_initData;

namespace {
// Struct_1408871a0_heldRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408871a0_heldRef {
    void* unk00;                        // 00
    long unk08;                         // 08
    unsigned char _pad_C[0xF8];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x3];
};
static_assert(sizeof(Struct_1408871a0_heldRef) == 0x108, "Struct_1408871a0_heldRef layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195b1b0[];
struct CombatPathBuilderStandard;
extern "C" char DAT_14195b530[];
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* refs, void* a2);  // 1408e1620

extern "C" CombatPathBuilderT* sub_1408871a0(PathingRequest* owner /* src: GUESS (medium) */, Opaque_1408871a0_initData* arspSolution /* name src: FO4_PDB */) {
    int pendingMask = 0;  // src: GUESS (medium) bitmask of refs to release on exit
    void* builder;  // src: GUESS (medium) allocated CombatPathBuilder
    PathingRequest* refStdA = 0;  // src: GUESS (low) first owner ref (Standard path)
    PathingRequest* refStdB = 0;  // src: GUESS (low) second owner ref (Standard path)
    PathingRequest* refOpenA = 0;  // src: GUESS (low) first owner ref (Open path)
    PathingRequest* refOpenB = 0;  // src: GUESS (low) second owner ref (Open path)
    Struct_1408871a0_heldRef* heldRef;  // src: GUESS (medium) ref being released
    Struct_1408871a0_heldRef* lastRef;  // src: GUESS (medium) ref being released

    if (((((Struct_1408871a0_owner*)owner)->requestFlags) & 1) != 0) {
        // one-time init of the memory manager slot before allocating
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, 0);  // src: GUESS (low)
        if (builder) {
            // take two refs on owner for the builder; released below if not transferred
            refStdA = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            refStdB = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            pendingMask = 3;
            // CombatPathBuilderStandard::CombatPathBuilderStandard
            ((CombatPathBuilderStandard*)builder)->Construct(&refStdB, (volatile long**)arspSolution);
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        } else {
            builder = 0;
        }
        if ((pendingMask & 2) != 0) {
            pendingMask &= ~2;
            heldRef = (Struct_1408871a0_heldRef*)refStdB;
            if (refStdB) {
                if (_InterlockedExchangeAdd((volatile long*)&refStdB->_refCount, -1) == 1)
                    ((PolymorphicObject*)heldRef)->DeletingDtor(1);
            }
        }
        if ((pendingMask & 1) != 0 && refStdA &&
            _InterlockedExchangeAdd(&*(long*)&refStdA->_refCount, -1) == 1) {
            lastRef = (Struct_1408871a0_heldRef*)refStdA;
            ((PolymorphicObject*)lastRef)->DeletingDtor(1);
        }
    } else {
        // one-time init of the memory manager slot before allocating
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (low)
        if (builder) {
            // take two refs on owner for the builder; released below if not transferred
            refOpenA = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            refOpenB = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            pendingMask = 0xC;
            // CombatPathBuilderOpen::CombatPathBuilderOpen
            CombatPathBuilderOpen_ctor(builder, &refOpenB, arspSolution);  // src: GUESS (low)
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyRetreat_CombatPathing_vftable;
        } else {
            builder = 0;
        }
        if ((pendingMask & 8) != 0) {
            pendingMask &= ~8;
            heldRef = (Struct_1408871a0_heldRef*)refOpenB;
            if (refOpenB) {
                if (_InterlockedExchangeAdd((volatile long*)&refOpenB->_refCount, -1) == 1)
                    ((PolymorphicObject*)heldRef)->DeletingDtor(1);
            }
        }
        if ((pendingMask & 4) != 0 && refOpenA &&
            _InterlockedExchangeAdd(&*(long*)&refOpenA->_refCount, -1) == 1) {
            lastRef = (Struct_1408871a0_heldRef*)refOpenA;
            ((PolymorphicObject*)lastRef)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
