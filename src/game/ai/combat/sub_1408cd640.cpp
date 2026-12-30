// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cd640: cloned from sub_1408d5df0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/CombatPathBuilderStandard.h"
#include "polymorphic_object.h"
#include "types/PathingRequest.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_1408cd640: allocates a CombatPathBuilder (Standard 0x1A0 or Open 0xD8 by flag bit 0x104&1), inits it with owner refs, returns it.
#include <windows.h>

namespace {
// Struct_1408cd640_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cd640_owner {
    unsigned char _pad_0[0x104];
    unsigned char flags;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cd640_owner) == 0x105, "Struct_1408cd640_owner layout");
}

// Opaque_1408cd640_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cd640_ctx;

namespace {
// Struct_1408cd640_heldRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cd640_heldRef {
    void* unk00;                        // 00
    long unk08;                         // 08
    unsigned char _pad_C[0xF8];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x3];
};
static_assert(sizeof(Struct_1408cd640_heldRef) == 0x108, "Struct_1408cd640_heldRef layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195b1b0[];
struct CombatPathBuilderStandard;
extern "C" char DAT_141964610[];
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* refs, void* a2);  // 1408e1620

extern "C" CombatPathBuilderT* sub_1408cd640(PathingRequest* owner /* src: GUESS (medium) */, Opaque_1408cd640_ctx* arspSolution /* name src: FO4_PDB */) {
    int pendingReleases = 0;  // src: GUESS (medium) bitmask of owner refs still to drop
    void* builder;  // src: GUESS (medium) returned object
    PathingRequest* ownerRef0 = 0;  // src: GUESS (low) first owner ref taken
    PathingRequest* ownerRef1 = 0;  // src: GUESS (low) second owner ref taken
    PathingRequest* ownerRef2 = 0;  // src: GUESS (low) first owner ref taken (Open path)
    PathingRequest* ownerRef3 = 0;  // src: GUESS (low) second owner ref taken (Open path)
    Struct_1408cd640_heldRef* heldRef;  // src: GUESS (medium) ref being released
    Struct_1408cd640_heldRef* lastRef;  // src: GUESS (medium) ref being released

    // Flag bit 0x104&1 selects the Standard builder (0x1A0) over the Open builder (0xD8).
    if (((((Struct_1408cd640_owner*)owner)->flags) & 1) != 0) {
        // Lazy one-time init of the memory manager heap; value 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, 0);  // src: GUESS (low)
        if (builder) {
            // Each take adds a reference on owner (+8 is treated as its refcount).
            ownerRef0 = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            ownerRef1 = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            pendingReleases = 3;
            ((CombatPathBuilderStandard*)builder)->Construct(&ownerRef1, (volatile long**)arspSolution);
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        } else {
            builder = 0;
        }
        // Drop the refs taken above; the last release destroys the object via its vtable.
        if ((pendingReleases & 2) != 0) {
            pendingReleases &= ~2;
            heldRef = (Struct_1408cd640_heldRef*)ownerRef1;
            if (ownerRef1) {
                if (_InterlockedExchangeAdd((volatile long*)&ownerRef1->_refCount, -1) == 1)
                    ((PolymorphicObject*)heldRef)->DeletingDtor(1);
            }
        }
        if ((pendingReleases & 1) != 0 && ownerRef0 &&
            _InterlockedExchangeAdd(&*(long*)&ownerRef0->_refCount, -1) == 1) {
            lastRef = (Struct_1408cd640_heldRef*)ownerRef0;
            ((PolymorphicObject*)lastRef)->DeletingDtor(1);
        }
    } else {
        // Same flow as the Standard path, for the Open builder.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (low)
        if (builder) {
            ownerRef2 = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            ownerRef3 = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            pendingReleases = 0xC;
            CombatPathBuilderOpen_ctor(builder, &ownerRef3, arspSolution);  // src: GUESS (low)
            *(void**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicySearch_CombatPathingS_vftable;
        } else {
            builder = 0;
        }
        if ((pendingReleases & 8) != 0) {
            pendingReleases &= ~8;
            heldRef = (Struct_1408cd640_heldRef*)ownerRef3;
            if (ownerRef3) {
                if (_InterlockedExchangeAdd((volatile long*)&ownerRef3->_refCount, -1) == 1)
                    ((PolymorphicObject*)heldRef)->DeletingDtor(1);
            }
        }
        if ((pendingReleases & 4) != 0 && ownerRef2 &&
            _InterlockedExchangeAdd(&*(long*)&ownerRef2->_refCount, -1) == 1) {
            lastRef = (Struct_1408cd640_heldRef*)ownerRef2;
            ((PolymorphicObject*)lastRef)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
