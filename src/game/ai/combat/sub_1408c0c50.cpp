// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408c0c50: cloned from sub_1408d5df0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_1408c0c50: allocates a CombatPathBuilder (Standard 0x1A0 or Open 0xD8 by flag bit 0x104&1), inits it with a1 refs, returns it.
#include <windows.h>

namespace {
// Struct_1408c0c50_refStandardA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c0c50_refStandardA {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0c50_refStandardA) == 0xC, "Struct_1408c0c50_refStandardA layout");
}

// Opaque_1408c0c50_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c0c50_params;

namespace {
// Struct_1408c0c50_refToRelease: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c0c50_refToRelease {
    void* unk00;                        // 00
    long refCount;                         // 08  src: GUESS (medium)
    unsigned char _pad_C[0xF8];
    unsigned char pathFlags;  // 104  src: GUESS (low)
    unsigned char _pad_105[0x3];
};
static_assert(sizeof(Struct_1408c0c50_refToRelease) == 0x108, "Struct_1408c0c50_refToRelease layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195b1b0[];
struct CombatPathBuilderStandard;
extern "C" char DAT_1419626e8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* refs, void* a2);  // 1408e1620

extern "C" CombatPathBuilderT* sub_1408c0c50(Struct_1408c0c50_refToRelease* owner /* src: GUESS (medium) */, Opaque_1408c0c50_params* params /* src: GUESS (low) */) {
    int releaseMask = 0;  // src: GUESS (medium) bit set = ref slot still owes a release
    void* builder;  // src: GUESS (high) result object, returned
    Struct_1408c0c50_refToRelease* refStandardB = 0;  // src: GUESS (medium) second ref taken for Standard path
    Struct_1408c0c50_refStandardA* refStandardA = 0;  // src: GUESS (medium) first ref taken for Standard path
    Struct_1408c0c50_refToRelease* refOpenB = 0;  // src: GUESS (medium) second ref taken for Open path
    Struct_1408c0c50_refToRelease* refOpenA = 0;  // src: GUESS (medium) first ref taken for Open path [retyped refOpenA -> Struct_1408c0c50_refToRelease: GUESS (confidence: low), read off the code]
    Struct_1408c0c50_refToRelease* refToRelease;  // src: GUESS (medium) ref picked for release
    Struct_1408c0c50_refToRelease* refToReleaseB;  // src: GUESS (medium) ref picked for release

    if ((owner->pathFlags & 1) != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, 0);  // src: GUESS (low)
        if (builder) {
            refStandardB = owner;
            _InterlockedIncrement(&owner->refCount);
            refStandardA = (Struct_1408c0c50_refStandardA*)owner;
            _InterlockedIncrement(&owner->refCount);
            releaseMask = 3;
            ((CombatPathBuilderStandard*)builder)->Construct(&refStandardA, (volatile long**)params);
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        } else {
            builder = 0;
        }
        if ((releaseMask & 2) != 0) {
            releaseMask &= ~2;
            refToRelease = (Struct_1408c0c50_refToRelease*)refStandardA;
            if (refStandardA) {
                if (_InterlockedExchangeAdd((volatile long*)&refStandardA->refCount, -1) == 1)
                    ((PolymorphicObject*)refToRelease)->DeletingDtor(1);
            }
        }
        if ((releaseMask & 1) != 0 && refStandardB &&
            _InterlockedExchangeAdd(&refStandardB->refCount, -1) == 1) {
            refToReleaseB = refStandardB;
            ((PolymorphicObject*)refToReleaseB)->DeletingDtor(1);
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (low)
        if (builder) {
            refOpenB = owner;
            _InterlockedIncrement(&owner->refCount);
            refOpenA = owner;
            _InterlockedIncrement(&owner->refCount);
            releaseMask = 0xC;
            CombatPathBuilderOpen_ctor(builder, &refOpenA, params);  // src: GUESS (low)
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyExitWater_CombatPathi_vftable;
        } else {
            builder = 0;
        }
        if ((releaseMask & 8) != 0) {
            releaseMask &= ~8;
            refToRelease = refOpenA;
            if (refOpenA) {
                if (_InterlockedExchangeAdd(&refOpenA->refCount, -1) == 1)
                    ((PolymorphicObject*)refToRelease)->DeletingDtor(1);
            }
        }
        if ((releaseMask & 4) != 0 && refOpenB &&
            _InterlockedExchangeAdd(&refOpenB->refCount, -1) == 1) {
            refToReleaseB = refOpenB;
            ((PolymorphicObject*)refToReleaseB)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
