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
extern "C" unsigned char CombatPathingRequestBuilder_BuildPath(void* unusedCtx, void** key, void** outValue);  // 1408e5cd0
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
unsigned int AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFindTargetLocation(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(14085e2d0);
    unsigned char result;  // src: GUESS (medium)
    unsigned int typeId;  // src: GUESS (low)
    CombatPathingRequestGeneric* obj;  // src: GUESS (medium) [retyped obj -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
    CombatPathingRequestGeneric* objCopy;  // src: GUESS (medium)
    // Type-check the held object via its vtable slot 8 against the expected type hash.
    if ((*aspRequest) && (typeId = ((BSPathingRequest*)*aspRequest)->GetType(),
                          typeId == CombatPathingRequestGeneric_GetType_60ff0())) {
        obj = (CombatPathingRequestGeneric*)*aspRequest;
        // Addref (refcount at +8) for the local copies used during the call.
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        objCopy = obj;
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        result = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&objCopy, (void**)aspRetSolution);
        // Drop the copy's reference; destroy via vtable slot 0 if it was the last one.
        if (objCopy && _InterlockedExchangeAdd((volatile long*)&objCopy->_refCount, -1) == 1)
            ((PolymorphicObject*)objCopy)->DeletingDtor(1);
        // Drop the local reference; destroy via vtable slot 0 with flag 1 if last.
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    } else {
        result = 0;
    }
    // Release the out-slot object; on last ref clear it and free the 0xB0-byte block.
    volatile long* released = *aspRetSolution;  // src: GUESS (medium)
    if (released && _InterlockedExchangeAdd(released, -1) == 1) {
        BSPathingSolution_dtor((char*)released);
        operator_delete_sized((char*)released, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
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
unsigned int AutoRegisterPathBuilderFactory::BuildPath_14088f5a0(char** aspRequest /* name src: FO4_PDB */, void** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(14088f5a0);
    volatile long* keyCopy;  // src: GUESS (medium)
    volatile long* keyObj;  // src: GUESS (medium)
    volatile long* volatile keyTemp;  // src: GUESS (low)
    unsigned char result;  // src: GUESS (medium)
    unsigned cachedKey;  // src: GUESS (high)

    // Only proceed when the key matches the cached key from sub_140892830 (CombatPathingRequestGeneric_GetCachedKey).
    if (*aspRequest && (cachedKey = ((BSPathingRequest*)(*aspRequest))->GetType(), cachedKey == CombatPathingRequestGeneric_GetType_92830())) {  // class: GUESS (confidence: medium) (read, not recorded)
        keyObj = (volatile long*)*aspRequest;
        keyTemp = keyObj;
        if (keyObj)
            _InterlockedIncrement(keyObj + 2);
        keyCopy = keyObj;
        if (keyObj)
            _InterlockedIncrement(keyObj + 2);
        result = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&keyCopy, aspRetSolution);
        if (keyCopy && _InterlockedExchangeAdd(keyCopy + 2, -1) == 1)
            ((PolymorphicObject*)keyCopy)->DeletingDtor(1);
        if (keyObj && _InterlockedExchangeAdd(keyObj + 2, -1) == 1)
            ((PolymorphicObject*)keyObj)->DeletingDtor(1);
    } else {
        result = 0;
    }

    // Drop the reference held in ownedObj; free the 0xb0-byte object when it was the last one.
    volatile long* ownedRef = (volatile long*)(*aspRetSolution);  // src: GUESS (medium)
    if (ownedRef && _InterlockedExchangeAdd(ownedRef, -1) == 1) {
        BSPathingSolution_dtor((char*)ownedRef);
        operator_delete_sized((char*)ownedRef, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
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
long long AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFlank(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(140893630);
    int objType;  // src: GUESS (medium) (vfunc+8 result compared to sub_14089d640)
    unsigned char result;  // src: GUESS (high) (returned to caller)
    BSPathingRequest* handle;  // src: GUESS (medium) (copy of *handleSlot)
    BSPathingRequest* tempHandle;  // src: GUESS (medium) (second ref taken for sub_1408e5cd0)
    char* volatile heldCopy;  // src: GUESS (low) (volatile copy of handle)
    volatile long* holderObj;  // src: GUESS (medium) (*holder, released at end)

    if ((*aspRequest)) {
        BSPathingRequest* p = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium) (local alias of *handleSlot for the vfunc call)
        objType = p->GetType();
        if (objType == CombatPathingRequestGeneric_GetType_9d640()) {
            handle = (BSPathingRequest*)*aspRequest;
            heldCopy = (char*)handle;
            if (handle)
                _InterlockedIncrement((volatile long*)&handle->_refCount);
            tempHandle = handle;
            if (handle)
                _InterlockedIncrement((volatile long*)&handle->_refCount);
            result = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&tempHandle, (void**)aspRetSolution);
            {
                BSPathingRequest* tempRef = tempHandle;  // src: GUESS (medium) (local copy for release)
                if (tempHandle && _InterlockedExchangeAdd((volatile long*)&tempHandle->_refCount, -1) == 1)
                    ((void (*)(char*, int))(*(const BSPathingRequest_vtbl**)tempRef)->__vecDelDtor)((char*)tempRef, 1);
            }
            if (handle && !_InterlockedDecrement((volatile long*)&handle->_refCount))
                ((void (*)(char*, int))(*(const BSPathingRequest_vtbl**)handle)->__vecDelDtor)((char*)handle, 1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    holderObj = *aspRetSolution;
    if (holderObj && _InterlockedExchangeAdd(holderObj, -1) == 1) {
        BSPathingSolution_dtor((char*)holderObj);
        operator_delete_sized((char*)holderObj, 0xb0);
    }
    return result;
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
__int64 AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFlankDistant(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(140893b40);
    unsigned char copied = 0;  // src: GUESS (medium) result of sub_1408e5cd0
    if (*aspRequest) {
        int typeId = ((BSPathingRequest*)*aspRequest)->GetType();  // src: GUESS (medium) vtbl slot 1 result
        if (typeId == CombatPathingRequestGeneric_GetType_9d6f0()) {
            CombatPathingRequestGeneric* ref = (CombatPathingRequestGeneric*)*aspRequest;  // src: GUESS (medium) object held in slot [retyped ref -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
            void* volatile refSpill = ref;  // src: GUESS (low) volatile copy kept by original code
            if (ref)
                _InterlockedIncrement((volatile long*)&ref->_refCount);
            {
                RefHold h;  // src: GUESS (medium) scoped ref guard around the copy call
                h.p = ref;
                if (ref)
                    _InterlockedIncrement((volatile long*)&ref->_refCount);
                copied = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&h, (void**)aspRetSolution);  // src: GUESS (low)
            }
            if (ref && _InterlockedDecrement((volatile long*)&ref->_refCount) == 0)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
        }
    }
    volatile long* outRef = *aspRetSolution;  // src: GUESS (medium) refcounted output object
    if (outRef && _InterlockedExchangeAdd(outRef, -1) == 1) {
        BSPathingSolution_dtor((char*)outRef);
        operator_delete_sized((char*)outRef, 0xb0);
    }
    return copied;  // src: GUESS (low)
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
__int64 AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyFindHideCover(void** refSlot /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1408a2360);
    unsigned char result = 0;  // src: GUESS (medium)
    if (*refSlot) {
        int typeId = ((BSPathingRequest*)*refSlot)->GetType();  // src: GUESS (medium)
        if (typeId == CombatPathingRequestGeneric_GetType_a7b60()) {
            CombatPathingRequestGeneric* obj = (CombatPathingRequestGeneric*)*refSlot;  // src: GUESS (medium) [retyped obj -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
            void* volatile pinned = obj;  // src: GUESS (low)
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->_refCount);
            {
                RefHold_1408a2360 guard;  // src: GUESS (medium)
                guard.p = obj;
                if (obj)
                    _InterlockedIncrement((volatile long*)&obj->_refCount);
                result = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&guard, (void**)outRef);
            }
            if (obj && _InterlockedDecrement((volatile long*)&obj->_refCount) == 0)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
    volatile long* ownedRef = *outRef;  // src: GUESS (medium)
    if (ownedRef && _InterlockedExchangeAdd(ownedRef, -1) == 1) {
        BSPathingSolution_dtor((char*)ownedRef);
        operator_delete_sized((char*)ownedRef, 0xb0);
    }
    return result;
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
unsigned int AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyReturnToCombatArea(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(1408bd7f0);
    unsigned char result = 0;  // src: GUESS (medium) returned in al, widened on return
    Struct_1408bd7f0_sharedRef* sharedRef;  // src: GUESS (medium) refcounted object taken from the slot
    Struct_1408bd7f0_extraRef* extraRef;  // src: GUESS (medium) temporary extra reference handed to the swap
    if ((*aspRequest)) {
        char* obj = (char*)*aspRequest;  // src: GUESS (medium) object whose id is checked
        int id = ((BSPathingRequest*)obj)->GetType();  // src: GUESS (medium) id from vtable slot 1; class: GUESS (confidence: medium) (read, not recorded)
        if (id == CombatPathingRequestGeneric_GetType_c2100()) {
            sharedRef = (Struct_1408bd7f0_sharedRef*)*aspRequest;
            if (sharedRef)
                _InterlockedIncrement((volatile long*)&sharedRef->unk08);
            extraRef = (Struct_1408bd7f0_extraRef*)sharedRef;
            if (sharedRef)
                _InterlockedIncrement((volatile long*)&sharedRef->unk08);
            result = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&extraRef, (void**)aspRetSolution);
            char* extraRefObj = (char*)extraRef;  // src: GUESS (medium) copy of extraRef for release
            if (extraRef && _InterlockedExchangeAdd((volatile long*)&extraRef->unk08, -1) == 1)
                ((PolymorphicObject*)extraRefObj)->DeletingDtor(1);
            if (sharedRef && _InterlockedExchangeAdd((volatile long*)&sharedRef->unk08, -1) == 1)
                ((PolymorphicObject*)sharedRef)->DeletingDtor(1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    volatile long* releaseObj = *aspRetSolution;  // src: GUESS (medium) object released at the end
    if (releaseObj && _InterlockedExchangeAdd(releaseObj, -1) == 1) {
        BSPathingSolution_dtor((char*)releaseObj);
        operator_delete_sized((char*)releaseObj, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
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
unsigned int AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyExitWater(void** handleSlot /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1408bdcf0);
    unsigned char result;  // src: GUESS (low) (return flag, al)
    Struct_1408bdcf0_handleCopy* handleCopy;  // src: GUESS (medium) (second ref on the handle)
    char* released;  // src: GUESS (low)
    Struct_1408bdcf0_tmpHandle* tmpHandle;  // src: GUESS (medium) (local copy passed by pointer)
    volatile long* refPtr;  // src: GUESS (medium)
    int virtualResult;  // src: GUESS (medium) (return of vslot 1)
    char* handle = (char*)*handleSlot;  // src: GUESS (medium)
    if (handle) {
        virtualResult = ((int (*)(void*))(*(BSPathingRequest_vtbl**)handle)->GetType)(handle);
        if (virtualResult == CombatPathingRequestGeneric_GetType_c2050()) {
            handleCopy = (Struct_1408bdcf0_handleCopy*)*handleSlot;
            if (handleCopy)
                _InterlockedIncrement((volatile long*)&handleCopy->unk08);
            tmpHandle = (Struct_1408bdcf0_tmpHandle*)handleCopy;
            if (handleCopy)
                _InterlockedIncrement((volatile long*)&handleCopy->unk08);
            result = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&tmpHandle, (void**)outRef);
            released = (char*)tmpHandle;
            if (tmpHandle && _InterlockedExchangeAdd((volatile long*)&tmpHandle->unk08, -1) == 1)
                ((PolymorphicObject*)released)->DeletingDtor(1);
            if (handleCopy && _InterlockedExchangeAdd((volatile long*)&handleCopy->unk08, -1) == 1)
                ((PolymorphicObject*)handleCopy)->DeletingDtor(1);
            goto release;
        }
    }
    result = 0;
release:
    refPtr = *outRef;
    if (refPtr && _InterlockedExchangeAdd(refPtr, -1) == 1) {
        BSPathingSolution_dtor((char*)refPtr);
        operator_delete_sized((void*)refPtr, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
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
unsigned int AutoRegisterPathBuilderFactory::BuildPathRequestForReference(__int64* aspRequest /* name src: FO4_PDB */, volatile int** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(1408cbc20);
    unsigned char dispatched;  // src: GUESS (medium)
    if (*aspRequest) {
        BSPathingRequest* refObj = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium)
        int kind = refObj->GetType();  // src: GUESS (low)
        // compared against CombatPathingRequestGeneric::GetTypeHash (sub_1408cf910)
        if (kind == (int)CombatPathingRequestGeneric_GetType_cf910()) {
            CombatPathingRequestGeneric* refr = (CombatPathingRequestGeneric*)*aspRequest;  // src: GUESS (medium) [retyped refr -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
            // splitlocal_fix: retail stack record rsp+0x68..0x80 {requestRef +0x0, requestRefAlias +0x10} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v13[0x8 + 0x20];
            using slf_v13_t0 = __int64;
            slf_v13_t0& requestRef = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);
            static_assert(sizeof(slf_v13_t0) <= 0x10, "splitlocal_fix: requestRef overruns its retail slot");
            using slf_v13_t1 = volatile char*;
            slf_v13_t1& requestRefAlias = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x10);
            static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: requestRefAlias overruns its retail slot");
            requestRefAlias = (volatile char*)refr;
            if (refr)
                _InterlockedIncrement((volatile long*)&refr->_refCount);
            requestRef = (__int64)refr;
            if (refr)
                _InterlockedIncrement((volatile long*)&refr->_refCount);
            dispatched = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&requestRef, (void**)aspRetSolution);
            void (***v13Obj)(void*) = (void (***)(void*))requestRef;  // src: GUESS (low)
            if (requestRef && _InterlockedExchangeAdd((volatile long*)&((BSPathingRequest*)requestRef)->_refCount, -1) == 1)
                ((PolymorphicObject*)v13Obj)->DeletingDtor(1);
            if (refr && _InterlockedDecrement((volatile long*)&refr->_refCount) == 0)
                ((PolymorphicObject*)refr)->DeletingDtor(1);
        } else {
            dispatched = 0;
        }
    } else {
        dispatched = 0;
    }
    volatile int* outObj = *aspRetSolution;  // src: GUESS (medium)
    if (outObj && _InterlockedExchangeAdd((volatile long*)outObj, -1) == 1) {
        BSPathingSolution_dtor((char*)outObj);
        operator_delete_sized((void*)outObj, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    return (unsigned int)(unsigned char)(dispatched);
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
unsigned int AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicySearchWander(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(1408cc260);
    unsigned char handled;  // src: GUESS (low)
    BSPathingRequest* obj = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium)
    if (obj && obj->GetType() == CombatPathingRequestGeneric_GetType_cf9c0()) {
        BSPathingRequest* held = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium)
        if (held)
            _InterlockedIncrement((volatile long*)&held->_refCount);
        BSPathingRequest* heldRef = held;  // src: GUESS (medium)
        if (held)
            _InterlockedIncrement((volatile long*)&held->_refCount);
        handled = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&heldRef, (void**)aspRetSolution);
        BSPathingRequest* heldRefObj = heldRef;  // src: GUESS (medium)
        if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->_refCount, -1) == 1)
            ((void (*)(char*, int))(*(const BSPathingRequest_vtbl**)heldRefObj)->__vecDelDtor)((char*)heldRefObj, 1);
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((void (*)(char*, int))(*(const BSPathingRequest_vtbl**)held)->__vecDelDtor)((char*)held, 1);
    } else {
        handled = 0;
    }
    volatile long* outObj = *aspRetSolution;  // src: GUESS (medium)
    if (outObj && _InterlockedExchangeAdd(outObj, -1) == 1) {
        BSPathingSolution_dtor((char*)outObj);
        operator_delete_sized((char*)outObj, 0xb0);
    }
    return (unsigned int)(unsigned char)(handled);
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
unsigned int AutoRegisterPathBuilderFactory::BuildRequest(long long* aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(1408d50f0);
    unsigned char ok;  // src: GUESS (medium) result of the dispatch, returned as al
    BSPathingRequest* p = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium) object loaded from the ref slot
    if (p && (int)p->GetType() == CombatPathingRequestGeneric_GetType_d7130()) {
        BSPathingRequest* requestObj = (BSPathingRequest*)*aspRequest;  // src: GUESS (medium) same object, held across the call
        // splitlocal_fix: retail stack record rsp+0x68..0x80 {requestRef +0x0, requestRefAlias +0x10} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v13[0x8 + 0x20];
        using slf_v13_t0 = long long;
        slf_v13_t0& requestRef = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);
        static_assert(sizeof(slf_v13_t0) <= 0x10, "splitlocal_fix: requestRef overruns its retail slot");
        using slf_v13_t1 = volatile long long;
        slf_v13_t1& requestRefAlias = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x10);
        static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: requestRefAlias overruns its retail slot");
        requestRefAlias = (long long)requestObj;
        if (requestObj)
            _InterlockedIncrement((volatile long*)&requestObj->_refCount);
        requestRef = (long long)requestObj;
        if (requestObj)
            _InterlockedIncrement((volatile long*)&requestObj->_refCount);
        {
            RefHold_1408d50f0 g = {requestRef};
            ok = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&requestRef, (void**)aspRetSolution);
        }
        if (requestObj && _InterlockedExchangeAdd((volatile long*)&requestObj->_refCount, -1) == 1)
            ((PolymorphicObject*)requestObj)->DeletingDtor(1);
    } else {
        ok = 0;
    }
    volatile long* solutionObj = *(volatile long**)aspRetSolution;  // src: GUESS (medium) object released below
    if (solutionObj && _InterlockedExchangeAdd(solutionObj, -1) == 1) {
        BSPathingSolution_dtor((char*)solutionObj);
        operator_delete_sized((void*)solutionObj, 0xb0);
    }
    return (unsigned int)(unsigned char)(ok);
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
unsigned int AutoRegisterPathBuilderFactory::BuildPath_CombatPathingGoalPolicyRetreat(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */) {
    SKD_FN(1408ec740);
    unsigned char result = 0;  // src: GUESS (medium)
    unsigned int typeId;  // src: GUESS (low)
    Struct_1408ec740_held* held;  // src: GUESS (medium)
    char* held2;  // src: GUESS (low)
    if ((*aspRequest) && (typeId = ((BSPathingRequest*)(*aspRequest))->GetType()) == CombatPathT::GetGenericRequestHash()) {  // class: RECORDED (receiver seen in the original game)
        held = (Struct_1408ec740_held*)*aspRequest;
        if (held)
            _InterlockedIncrement((volatile long*)&held->unk08);
        held2 = (char*)held;
        if (held)
            _InterlockedIncrement((volatile long*)&held->unk08);
        RelB g8{(char*)held};
        result = CombatPathingRequestBuilder_BuildPath(((Struct_14085e2d0_this*)this)->unk08, (void**)&held2, (void**)aspRetSolution);
        RelA g13{held2};
    } else {
        result = 0;
    }
    volatile long* release = *aspRetSolution;  // src: GUESS (medium)
    if (release && _InterlockedExchangeAdd(release, -1) == 1) {
        BSPathingSolution_dtor((char*)release);
        operator_delete_sized((void*)release, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    return (unsigned int)(unsigned char)(result);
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
