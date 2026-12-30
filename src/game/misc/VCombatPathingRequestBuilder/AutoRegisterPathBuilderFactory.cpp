// AutoRegisterPathBuilderFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterPathBuilderFactory.h
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include "polymorphic_object.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/BSPathingRequest.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// the path in the making, as the factories see it; src: SHAPE
struct FactorySolution {
    ~FactorySolution() { BSPathingSolution_dtor((char*)this); }
    static void operator delete(void* p) { operator_delete_sized((char*)p, 0xB0); }
    volatile long refCount;     // 00
    unsigned char unk04[0xAC];  // 04
};
struct FactorySolutionPtr {
    FactorySolutionPtr(const FactorySolutionPtr& other);
    ~FactorySolutionPtr() {
        FactorySolution* held = object;
        if (held && _InterlockedDecrement(&held->refCount) == 0)
            delete held;
    }
    FactorySolution* object;
};
struct FactoryRequest {
    virtual ~FactoryRequest();
    virtual int GetType() const;
    volatile long refCount;  // 08
};
struct FactoryRequestRef {
    explicit FactoryRequestRef(FactoryRequest* a_object) : object(a_object) {
        if (a_object)
            _InterlockedIncrement(&a_object->refCount);
    }
    ~FactoryRequestRef() {
        FactoryRequest* held = object;
        if (held && _InterlockedDecrement(&held->refCount) == 0)
            delete held;
    }
    FactoryRequest* object;
};
extern "C" bool CombatPathingRequestBuilder_BuildPath(void* unusedCtx, void** key, void** outValue) throw(...);  // 1408e5cd0
static inline bool BuildCombatPath(void* builder, const FactoryRequestRef& request, FactorySolutionPtr& solution) {
    return CombatPathingRequestBuilder_BuildPath(builder, (void**)&request, (void**)&solution);
}

namespace {
// Struct_RefHold_1408d50f0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_1408d50f0_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RelB_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelB_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RelA_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelA_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1408bd7f0_extraRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd7f0_extraRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408bd7f0_extraRef) == 0xC, "Struct_1408bd7f0_extraRef layout");
}

namespace {
// Struct_1408bd7f0_sharedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd7f0_sharedRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408bd7f0_sharedRef) == 0x10, "Struct_1408bd7f0_sharedRef layout");
}

namespace {
// Struct_1408bdcf0_handleCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bdcf0_handleCopy {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408bdcf0_handleCopy) == 0x10, "Struct_1408bdcf0_handleCopy layout");
}

namespace {
// Struct_1408bdcf0_tmpHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bdcf0_tmpHandle {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408bdcf0_tmpHandle) == 0xC, "Struct_1408bdcf0_tmpHandle layout");
}

namespace {
// Struct_1408ec740_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ec740_held {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408ec740_held) == 0xC, "Struct_1408ec740_held layout");
}

namespace {
// Struct_14085e2d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085e2d0_this {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14085e2d0_this) == 0x10, "Struct_14085e2d0_this layout");
}
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int CombatPathingRequestGeneric_GetType_60ff0();  // 140860ff0
extern "C" char DAT_1418dec28[];
extern "C" unsigned CombatPathingRequestGeneric_GetType_92830(void);  // 140892830
extern "C" int CombatPathingRequestGeneric_GetType_9d640();  // 14089d640
extern "C" int CombatPathingRequestGeneric_GetType_9d6f0();  // 14089d6f0
namespace {
struct RefHold {
    void* p;  // src: GUESS (medium) held object pointer
    __forceinline ~RefHold() {
        void* o = p;  // src: GUESS (medium) local copy of held object
        if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
};
}
extern "C" int CombatPathingRequestGeneric_GetType_a7b60();  // 1408a7b60
namespace {
struct RefHold_1408a2360 {
    void* p;
    __forceinline ~RefHold_1408a2360() {
        NiRefObject* o = (NiRefObject*)p;
        if (o && _InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
};
}
extern "C" int CombatPathingRequestGeneric_GetType_c2100();  // 1408c2100
extern "C" int CombatPathingRequestGeneric_GetType_c2050();  // 1408c2050
extern "C" int CombatPathingRequestGeneric_GetType_cf910();  // 1408cf910
extern "C" unsigned int CombatPathingRequestGeneric_GetType_cf9c0(void);  // 1408cf9c0
extern "C" int CombatPathingRequestGeneric_GetType_d7130();  // 1408d7130
namespace {
struct RefHold_1408d50f0 {
    long long p;
    ~RefHold_1408d50f0() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_1408d50f0_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
namespace {
struct RelB {
    char* obj;  // src: GUESS (low)
    __forceinline ~RelB() {
        if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_RelB_obj*)obj)->unk08[0], -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
struct RelA {
    char* obj;  // src: GUESS (low)
    __forceinline ~RelA() {
        if (obj && _InterlockedExchangeAdd((volatile long*)&((Struct_RelA_obj*)obj)->unk08[0], -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}

// sub_14085e2d0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSm..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// Conditional dispatch via sub_1408e5cd0 with interlocked ref juggling; releases *a3 on exit.
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFindTargetLocation(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(14085e2d0);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_60ff0()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_14085e3c0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14085e3c0);
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14088f5a0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSm..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// sub_14088f5a0: conditional refcounted call via sub_1408e5cd0 with release of *a3 (0xb0-byte object freed via sub_1415a743c).
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_14088f5a0(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(14088f5a0);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_92830()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_14088f690  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IPathBuilderFactoryBase: set vftable, optionally sized-delete (size 8), return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14088f690);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    // bit 0 requests freeing the object after the vftable is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893630  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrus..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathingRequestBuilder@@ +1 more)
// Refcounted handle swap: validate *a2 via vfunc+8 vs sub_14089d640, copy handle into sub_1408e5cd0, release temps, drop *a3 holder.
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFlank(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(140893630);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_9d640()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_140893720  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// IPathBuilderFactoryBase scalar deleting dtor: set vptr, optional sized delete (size 8), return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140893720);
    // Bit 0 of flags requests freeing the object (scalar deleting dtor convention).
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893b40  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPoi..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// sub_140893b40: cloned from sub_1408a2360 (same instruction shape; address references re-pointed by shapeclone.py)
// Refcounted ptr check/copy into sub_1408e5cd0, release both refs, then release *a3 (sized delete 0xb0).
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFlankDistant(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(140893b40);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_9d6f0()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_140893c30  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140893c30);
    // Reset the vtable pointer first, as a destructor does.
    *(char**)this = IPathBuilderFactoryBase_vftable;
    // Bit 0 requests freeing the object (size 8 passed to the free routine).
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a2360  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPo..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// Refcounted ptr check/copy into sub_1408e5cd0, release both refs, then release *outRef (sized delete 0xb0).
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFindHideCover(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(1408a2360);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_a7b60()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_1408a2450  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
// sub_1408a2450: scalar deleting dtor for IPathBuilderFactoryBase (vptr store, optional sized delete)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int flags) {
    SKD_FN(1408a2450);
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1408a4070  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// IPathBuilderFactoryBase scalar deleting destructor: set vtable, optional sized delete, return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408a4070);
    *((void**)this) = IPathBuilderFactoryBase_vftable;  // install IPathBuilderFactoryBase vtable
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408bd7f0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSm..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// sub_1408bd7f0: compare vtable-derived id, addref/swap a shared ref into a1+8, release temps, release *a3.
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyReturnToCombatArea(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(1408bd7f0);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_c2100()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_1408bd8e0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IPathBuilderFactoryBase: set vtable, conditionally sized-delete (8 bytes), return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408bd8e0);
    // Vtable pointer is written first; bit 0 of flags requests the sized delete.
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408bdcf0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointe..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// Compares a handle's virtual result against sub_1408c2050, takes refs on the handle, calls sub_1408e5cd0, releases refs, and releases *a3.
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyExitWater(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(1408bdcf0);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_c2050()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_1408bdde0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
// sub_1408bdde0: IPathBuilderFactoryBase scalar deleting dtor (set vptr; if (flags&1) delete(this,8); return this)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags) {
    SKD_FN(1408bdde0);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    // bit 0 selects the deleting variant: free the 8-byte object after the vptr is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408cbc20  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIn..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408cbc20: guarded refcounted dispatch into sub_1408e5cd0 with release of the out-handle.
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPathRequestForReference(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(1408cbc20);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_cf910()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_1408cbd10  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicySearch(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408cbd10);
    // Reset the vtable pointer at the object start.
    *(void**)this = IPathBuilderFactoryBase_vftable;
    // Bit 0 requests freeing the 8-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408cc260  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPoi..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicySearchWander(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(1408cc260);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_cf9c0()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_1408cc350  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// IPathBuilderFactoryBase scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cc350);
    *(void**)this = IPathBuilderFactoryBase_vftable;  // install IPathBuilderFactoryBase vtable
    if ((flags & 1) != 0)  // bit 0: delete-this requested
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408d50f0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointe..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// locals: src: GUESS (confidence: low) (named from their use)
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildRequest(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(1408d50f0);
    bool built;
    if (request.object && request.object->GetType() == CombatPathingRequestGeneric_GetType_d7130()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_1408d51e0  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// sub_1408d51e0: scalar deleting dtor for IPathBuilderFactoryBase (sets vptr; if (flags&1) delete with size 8)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408d51e0);
    // Reset the vtable pointer to the base class before any free.
    *(void**)this = IPathBuilderFactoryBase_vftable;
    // Bit 0 requests the deleting variant: free the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ec740  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerI..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@V?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathingRequestBuilder@@ +1 more)
// sub_1408ec740: vtable-checked refcounted handle dispatch via sub_1408e5cd0, then release of *a3.
// body: MUDCRAB (skyrim/ai/combat/AutoRegisterPathBuilderFactory_85e2d0.cpp)
bool AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyRetreat(const FactoryRequestRef& request, FactorySolutionPtr solution) throw(...) {
    SKD_FN(1408ec740);
    bool built;
    if (request.object && request.object->GetType() == CombatPathT::GetGenericRequestHash()) {
        FactoryRequestRef ownRequest(request.object);
        built = BuildCombatPath((char*)this + 8, FactoryRequestRef(ownRequest.object), solution);
    } else {
        built = false;
    }
    return built;
}

// sub_1408ec830  name: AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathingRequestBuilder>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IPathBuilderFactoryBase: set vtable, optionally free (size 8), return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1408ec830);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
