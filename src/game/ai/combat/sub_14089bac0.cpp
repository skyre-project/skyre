// name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::CreateBuilder  // src: LE_MAP (?CreateBuilder@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
#include "polymorphic_object.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_14089bac0_parentRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089bac0_parentRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14089bac0_parentRef) == 0x10, "Struct_14089bac0_parentRef layout");
}

// Opaque_14089bac0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089bac0_ctx;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatPathBuilderOpen;
struct MemoryManager;
extern "C" char DAT_14195c888[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" CombatPathBuilderOpen* CombatPathBuilderOpen_ctor(void* self, void* ref, void* a2);  // 1408e1620

// CombatPathBuilder factory: allocate 0xD8 object, construct it with refs held on parent, release temps.
extern "C" CombatPathBuilderT* sub_14089bac0(CombatPathingRequestGeneric* parent /* src: GUESS (medium) */, Opaque_14089bac0_ctx* arspSolution /* name src: FO4_PDB */) {  // src: GUESS (confidence: low) (read off the code: parent -> CombatPathingRequestGeneric)
    int pendingRelease = 0;  // src: GUESS (medium) bit flags: 1 = release parentRef, 2 = release heldRef
    CombatPathBuilderT* builder;  // src: GUESS (medium)
    CombatPathingRequestGeneric* parentRef;  // src: GUESS (medium)
    CombatPathingRequestGeneric* heldRef;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        builder = (CombatPathBuilderT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD8, 0, 0);  // src: GUESS (low)
        if (builder) {
            parentRef = parent;
            if (parent)
                _InterlockedIncrement((volatile long*)&parent->_refCount);
            heldRef = parent;
            if (parent)
                _InterlockedIncrement((volatile long*)&parent->_refCount);
            pendingRelease = 3;
            // construct with the extra ref; the held temp is released below
            CombatPathBuilderOpen_ctor(builder, &heldRef, arspSolution);  // src: GUESS (low)
            *(char**)builder = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFlankDistant_CombatPa_vftable;
        } else {
            builder = 0;
        }
        if (pendingRelease & 2) {
            pendingRelease &= ~2;
            if (heldRef) {
                if (_InterlockedExchangeAdd((volatile long*)&heldRef->_refCount, -1) == 1)
                    ((PolymorphicObject*)heldRef)->DeletingDtor(1);
            }
        }
        if ((pendingRelease & 1) && parentRef) {
            if (_InterlockedExchangeAdd((volatile long*)&*(int*)&parentRef->_refCount, -1) == 1)
                ((PolymorphicObject*)parentRef)->DeletingDtor(1);
        }
        return builder;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
