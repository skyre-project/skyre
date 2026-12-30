// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
#include "types/CombatPathBuilder.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// Factory: builds CombatPathBuilder (Standard 0x1A0 or Open 0xD8) holding two refs to a1; returns builder or null.
#include <windows.h>

namespace {
// Struct_140890f50_refSlot0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890f50_refSlot0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140890f50_refSlot0) == 0x10, "Struct_140890f50_refSlot0 layout");
}

// Opaque_140890f50_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140890f50_context;

extern "C" void CombatPathBuilderStandard_ctor(void* self, void* ref, void* arspSolution);  // 1408e00c0
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* ref, void* a2);  // 1408e1620
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195b1b0[];
extern "C" char DAT_14195b738[];

extern "C" CombatPathBuilderT* sub_140890f50(CombatPathingRequestGeneric* owner /* src: GUESS (medium) */, Opaque_140890f50_context* arspSolution /* name src: FO4_PDB */) {
    unsigned int refFlags = 0;  // src: GUESS (medium) (bitmask of refs to release)
    CombatPathBuilder* result;  // src: GUESS (medium) (returned builder or null)
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {v12 +0x0, v13 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x10];  // src: GUESS (low) (raw retail stack record backing both refs)
    using slf_v12_t0 = CombatPathingRequestGeneric*;  // src: GUESS (low) (slot type for first ref)
    slf_v12_t0& refSlot0 = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (low) (first ref held by builder)
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = CombatPathingRequestGeneric*;  // src: GUESS (low) (slot type for second ref)
    slf_v12_t1& refSlot1 = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);  // src: GUESS (low) (second ref held by builder)
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    refSlot0 = 0;
    refSlot1 = 0;
    CombatPathingRequestGeneric* refA = 0;  // src: GUESS (low) (local ref, released on failure path)
    CombatPathingRequestGeneric* refB = 0;  // src: GUESS (low) (local ref, released on failure path)
    void* builder;  // src: GUESS (medium) (allocated builder object)
    if ((*(unsigned char*)&owner->flags & 1) != 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1A0, 0, 0);
        result = (CombatPathBuilder*)builder;
        if (builder) {
            refB = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            refA = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            refFlags = 3;
            CombatPathBuilderStandard_ctor(builder, &refA, arspSolution);
            *(char**)result = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
        } else {
            result = 0;
        }
        if ((refFlags & 2) != 0) {
            refFlags &= ~2u;
            if (refA) {
                if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(const CombatPathingRequestGeneric_vtbl**)refA)->__vecDelDtor)(refA, 1);
            }
        }
        if ((refFlags & 1) != 0 && refB && _InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1) {
            ((void (*)(void*, int))(*(const CombatPathingRequestGeneric_vtbl**)refB)->__vecDelDtor)(refB, 1);
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);
        result = (CombatPathBuilder*)builder;
        if (builder) {
            refSlot1 = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            refSlot0 = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            refFlags = 0xC;
            CombatPathBuilderOpen_ctor(builder, &refSlot0, arspSolution);
            *(char**)result = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFindAttackLocation_Co_vftable;
        } else {
            result = 0;
        }
        if ((refFlags & 8) != 0) {
            refFlags &= ~8u;
            if (refSlot0) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_140890f50_refSlot0*)refSlot0)->refCount, -1) == 1)
                    ((void (*)(void*, int))(*(const CombatPathingRequestGeneric_vtbl**)refSlot0)->__vecDelDtor)(refSlot0, 1);  // src: GUESS (confidence: low) (read off the code: vcall CombatPathingRequestGeneric)
            }
        }
        if ((refFlags & 4) != 0 && refSlot1 && _InterlockedExchangeAdd((volatile long*)((Struct_140890f50_refSlot0*)refSlot1)->refCount, -1) == 1) {
            ((void (*)(void*, int))(*(const CombatPathingRequestGeneric_vtbl**)refSlot1)->__vecDelDtor)(refSlot1, 1);  // src: GUESS (confidence: low) (read off the code: vcall CombatPathingRequestGeneric)
        }
    }
    return (CombatPathBuilderT*)result;
}
