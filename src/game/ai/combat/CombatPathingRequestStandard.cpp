// CombatPathingRequestStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequestStandard.h
#include "static_name_hash.h"
#include "types/CombatPathBuilderStandard.h"
#include "types/CombatPathingRequestStandard.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_CleanupGuard_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CleanupGuard_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_CleanupGuard_heldA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CleanupGuard_heldA {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct MemoryManager;
struct MovementControllerAI;
struct PathingRequest;
extern "C" char DAT_141954488[];
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1408e7090_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e7090_block;
struct CombatPathBuilderStandard;
extern "C" char DAT_14195b1b0[];
namespace {
struct CleanupGuard {
    char* heldA;  // src: GUESS (medium)
    char* heldB;  // src: GUESS (medium)
    unsigned int flags;  // src: GUESS (medium)
    CleanupGuard() : heldA(0), heldB(0), flags(0) {}
    ~CleanupGuard() {
        // refcount at +8; release on last ref
        if ((flags & 2) != 0) {
            flags &= ~2u;
            char* obj = heldB;  // src: GUESS (medium)
            if (obj) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_CleanupGuard_obj*)obj)->unk08[0], -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
        if ((flags & 1) != 0 && heldA && _InterlockedExchangeAdd((volatile long*)&((Struct_CleanupGuard_heldA*)heldA)->unk08[0], -1) == 1)
            ((PolymorphicObject*)heldA)->DeletingDtor(1);
    }
};
}
// sub_1408e66c0  name: CombatPathingRequestStandard::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathingRequestStandard@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
CombatPathingRequestStandard* CombatPathingRequestStandard::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(1408e66c0);
    volatile long* refCount = (volatile long*)this->updatingPath;  // src: GUESS (medium)
    *((void**)this) = CombatPathingRequest_vftable;
    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)refCount);
        operator_delete_sized((void*)refCount, 0xb0);
    }
    PathingRequest_dtor(this);
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x118);
    return this;
}

// sub_1408e7090  name: CombatPathingRequestStandard::CreateBuilder  // src: LE_MAP (?CreateBuilder@CombatPathingRequestStandard@@UAEPAVCombatPathBuilder@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xa of CombatPathingRequestStandard)
// sub_1408e7090: cloned from sub_1408e6f70 (same instruction shape; address references re-pointed by shapeclone.py)
CombatPathBuilderT* CombatPathingRequestStandard::CreateBuilder(volatile int** arspSolution /* name src: FO4_PDB */) {
    SKD_FN(1408e7090);
    CleanupGuard g;  // src: GUESS (high)
    void** builder;  // src: GUESS (medium)
    Opaque_1408e7090_block* block = (Opaque_1408e7090_block*)MemoryManager::Instance().Allocate(0x1A0, 0, false);  // src: GUESS (high)
    builder = (void**)block;
    if (block) {
        // hold two refs for the builder; guard releases them on failure
        g.heldA = (char*)this;
        if (this)
            _InterlockedIncrement((volatile long*)&this->_refCount);
        g.heldB = (char*)this;
        if (this)
            _InterlockedIncrement((volatile long*)&this->_refCount);
        g.flags = 3;
        ((CombatPathBuilderStandard*)block)->Construct(&g.heldB, (volatile long**)arspSolution);
        *builder = CombatPathBuilderT_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard_CombatPa_vftable;
    } else {
        builder = nullptr;
    }
    return (CombatPathBuilderT*)builder;  // src: GUESS (low)
}

// sub_1408e7cf0  name: CombatPathingRequestStandard::GetType  // src: LE_MAP (?GetType@CombatPathingRequestStandard@@UBEIXZ, matched by vtable slot 0x1 of CombatPathingRequestStandard)
// static
int CombatPathingRequestStandard::GetType_1408e7cf0() {
    SKD_FN(1408e7cf0);
    static const unsigned type = BSCRC32_HashInline("CombatPathingRequestStandard");
    return type;
}
