// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408a5380: cloned from sub_1408d5df0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/PathingRequest.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_1408a5380: allocates a CombatPathBuilder (Standard 0x1A0 or Open 0xD8 by flag bit 0x104&1), inits it with a1 refs, returns it.
#include <windows.h>

namespace {
// Struct_1408a5380_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a5380_a1 {
    unsigned char _pad_0[0x104];
    unsigned char pathFlags;  // 104  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a5380_a1) == 0x105, "Struct_1408a5380_a1 layout");
}

namespace {
// Struct_1408a5380_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a5380_v16 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a5380_v16) == 0x10, "Struct_1408a5380_v16 layout");
}

// Opaque_1408a5380_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a5380_a2;

namespace {
// Struct_1408a5380_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a5380_v10 {
    void* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0xF8];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x3];
};
static_assert(sizeof(Struct_1408a5380_v10) == 0x108, "Struct_1408a5380_v10 layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195b1b0[];
struct CombatPathBuilderStandard;
extern "C" char DAT_14195ddc8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* refs, void* a2);  // 1408e1620

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" CombatPathBuilderT* sub_1408a5380(PathingRequest* pathingRequest, Opaque_1408a5380_a2* pathContext /* src: GUESS (medium) */) {
    int cleanupFlags = 0;
    void* result;
    long long openHold = 0, curPathingRequest = 0;
    long long standardHold = 0, heldRequest = 0;
    Struct_1408a5380_v10* copy;
    Struct_1408a5380_v10* releasedRequest;

    if (((((Struct_1408a5380_a1*)pathingRequest)->pathFlags) & 1) != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, 0);
        if (result) {
            heldRequest = (long long)pathingRequest;
            _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
            standardHold = (long long)pathingRequest;
            _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
            cleanupFlags = 3;
            ((CombatPathBuilderStandard*)result)->Construct(&standardHold, (volatile long**)pathContext);
            *(void**)result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        } else {
            result = 0;
        }
        if ((cleanupFlags & 2) != 0) {
            cleanupFlags &= ~2;
            copy = (Struct_1408a5380_v10*)standardHold;
            if (standardHold) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408a5380_v16*)standardHold)->refCount, -1) == 1)
                    ((PolymorphicObject*)copy)->DeletingDtor(1);
            }
        }
        if ((cleanupFlags & 1) != 0 && heldRequest &&
            _InterlockedExchangeAdd((volatile long*)((Struct_1408a5380_v16*)heldRequest)->refCount, -1) == 1) {
            releasedRequest = (Struct_1408a5380_v10*)heldRequest;
            ((PolymorphicObject*)releasedRequest)->DeletingDtor(1);
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);
        if (result) {
            curPathingRequest = (long long)pathingRequest;
            _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
            openHold = (long long)pathingRequest;
            _InterlockedIncrement((volatile long*)&pathingRequest->_refCount);
            cleanupFlags = 0xC;
            CombatPathBuilderOpen_ctor(result, &openHold, pathContext);
            *(void**)result = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFindHideCover_CombatP_vftable;
        } else {
            result = 0;
        }
        if ((cleanupFlags & 8) != 0) {
            cleanupFlags &= ~8;
            copy = (Struct_1408a5380_v10*)openHold;
            if (openHold) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1408a5380_v16*)openHold)->refCount, -1) == 1)
                    ((PolymorphicObject*)copy)->DeletingDtor(1);
            }
        }
        if ((cleanupFlags & 4) != 0 && curPathingRequest &&
            _InterlockedExchangeAdd((volatile long*)((Struct_1408a5380_v16*)curPathingRequest)->refCount, -1) == 1) {
            releasedRequest = (Struct_1408a5380_v10*)curPathingRequest;
            ((PolymorphicObject*)releasedRequest)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)result;
}
