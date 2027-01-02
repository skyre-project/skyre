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

// Opaque_1408a5380_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a5380_a2;

extern "C" char DAT_14195b1b0[];
struct CombatPathBuilderStandard;
extern "C" char DAT_14195ddc8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* refs, void* a2);  // 1408e1620

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" CombatPathBuilderT* sub_1408a5380(PathingRequest* pathingRequest, Opaque_1408a5380_a2* pathContext /* src: GUESS (medium) */) {
    int cleanupFlags = 0;
    void* result;
    long long openHold = 0, curPathingRequest = 0;
    long long standardHold = 0, heldRequest = 0;
    PathingRequest* copy;
    PathingRequest* releasedRequest;

    if (((((Struct_1408a5380_a1*)pathingRequest)->pathFlags) & 1) != 0) {
        result = MemoryManager::Instance().Allocate(0x1A0, 0, 0);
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
            copy = (PathingRequest*)standardHold;
            if (standardHold) {
                if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)standardHold)->_refCount, -1) == 1)
                    ((PolymorphicObject*)copy)->DeletingDtor(1);
            }
        }
        if ((cleanupFlags & 1) != 0 && heldRequest &&
            _InterlockedExchangeAdd((volatile long*)&((PathingRequest*)heldRequest)->_refCount, -1) == 1) {
            releasedRequest = (PathingRequest*)heldRequest;
            ((PolymorphicObject*)releasedRequest)->DeletingDtor(1);
        }
    } else {
        result = MemoryManager::Instance().Allocate(0xD8, 0, 0);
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
            copy = (PathingRequest*)openHold;
            if (openHold) {
                if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)openHold)->_refCount, -1) == 1)
                    ((PolymorphicObject*)copy)->DeletingDtor(1);
            }
        }
        if ((cleanupFlags & 4) != 0 && curPathingRequest &&
            _InterlockedExchangeAdd((volatile long*)&((PathingRequest*)curPathingRequest)->_refCount, -1) == 1) {
            releasedRequest = (PathingRequest*)curPathingRequest;
            ((PolymorphicObject*)releasedRequest)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)result;
}
