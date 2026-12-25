// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a57a0: build CombatPathBuilder (Standard or Open/Flee variant) for a1 with ref-counted handles; returns it.
#include "polymorphic_object.h"
#include "types/CombatPathBuilder.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1408a57a0_initData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a57a0_initData;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_14195b1b0[];
extern "C" char vtbl_14195dda0[];

extern "C" void* CombatPathBuilderStandard_ctor(void* self, void*, volatile long**);  // 1408e00c0
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* ref, void* a2);  // 1408e1620
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
__forceinline void relref(void* obj /* src: GUESS (high) */) {
    if (obj && _InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

extern "C" CombatPathBuilderT* sub_1408a57a0(CombatPathingRequestGeneric* owner /* src: GUESS (medium) */, Opaque_1408a57a0_initData* arspSolution /* name src: FO4_PDB */) {
    CombatPathingRequestGeneric* ctorRef = 0;  // src: GUESS (medium)
    CombatPathingRequestGeneric* ownerRef = 0;  // src: GUESS (medium)
    CombatPathBuilder* builder = 0;  // src: GUESS (medium)
    int pendingRelease = 0;  // src: GUESS (medium)
    if (*(unsigned char*)&owner->flags & 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* newBuilder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1a0, 0, 0);  // src: GUESS (low)
        builder = (CombatPathBuilder*)newBuilder;
        if (newBuilder) {
            ownerRef = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            ctorRef = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            pendingRelease = 3;
            ((void* (*)(void*, void**, void*)) & CombatPathBuilderStandard_ctor)(newBuilder, (void**)&ctorRef, arspSolution);
            *(void**)newBuilder = vtbl_14195b1b0;
        }
        if (pendingRelease & 2) {
            pendingRelease &= ~2;
            relref(ctorRef);
        }
        if (pendingRelease & 1)
            relref(ownerRef);
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* newBuilder = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd8, 0, 0);  // src: GUESS (low)
        builder = (CombatPathBuilder*)newBuilder;
        if (newBuilder) {
            ownerRef = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            ctorRef = owner;
            _InterlockedIncrement((volatile long*)&owner->_refCount);
            pendingRelease = 0xc;
            CombatPathBuilderOpen_ctor(newBuilder, &ctorRef, arspSolution);  // src: GUESS (low)
            *(void**)newBuilder = vtbl_14195dda0;
        }
        if (pendingRelease & 8) {
            pendingRelease &= ~8;
            relref(ctorRef);
        }
        if (pendingRelease & 4)
            relref(ownerRef);
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}
