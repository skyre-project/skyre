// name: CombatPathBuilderUtilities::CreateBuilder<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>  // src: FO4_PDB (??$CreateBuilder@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@CombatPathBuilderUtilities@@YAPEAVCombatPathBuilder@@PEAV?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.9, 3.3 above the next one)
// sub_1408cdc60: cloned from sub_1408e6e60 (same instruction shape; address references re-pointed by shapeclone.py)
// Creates a CombatPathBuilderClosed (0xD8 bytes) holding refcounted refs to owner and the pass-through arg; releases pending refs on exit.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408cdc60_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cdc60_owner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cdc60_owner) == 0xC, "Struct_1408cdc60_owner layout");
}

// Opaque_1408cdc60_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cdc60_arg;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1419645e8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// Known name: CombatPathBuilderOpen::CombatPathBuilderOpen (in-place constructor)

namespace {
struct Guard {
    char* firstRef;  // src: GUESS (medium) first refcounted ref taken by the builder
    char* secondRef;  // src: GUESS (medium) second refcounted ref, released via the pass-through slot
    unsigned pending;  // src: GUESS (medium) bit 1 = secondRef owned, bit 0 = firstRef owned
    Guard() : firstRef(0), secondRef(0), pending(0) {}
    ~Guard() {
        if (pending & 2) {
            pending &= ~2u;
            char* o = secondRef;
            if (o) {
                if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
                    ((PolymorphicObject*)o)->DeletingDtor(1);
            }
        }
        if ((pending & 1) && firstRef) {
            char* o = firstRef;
            if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
                ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
};
}

extern "C" CombatPathBuilderOpen* sub_1408cdc60(Struct_1408cdc60_owner* owner /* src: GUESS (medium) */, Opaque_1408cdc60_arg* arg /* src: GUESS (medium) */) {
    Guard g;
    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathBuilderOpen* obj = (CombatPathBuilderOpen*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (high) allocated builder object
    CombatPathBuilderOpen* result;  // src: GUESS (high) return value
    if (obj) {
        g.firstRef = (char*)owner;
        if (owner) _InterlockedIncrement((volatile long*)&owner->refCount);
        g.secondRef = (char*)owner;
        if (owner) _InterlockedIncrement((volatile long*)&owner->refCount);
        g.pending = 3;
        obj->Construct((void**)(&g.secondRef), (volatile long**)arg);
        *(void**)obj = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicySearchWander_CombatPa_vftable;  // vtable pointer of the new object
        result = obj;
    } else {
        result = 0;
    }
    return result;
}
