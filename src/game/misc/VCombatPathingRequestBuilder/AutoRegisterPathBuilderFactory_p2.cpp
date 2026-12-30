// AutoRegisterPathBuilderFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterPathBuilderFactory.h
#include "polymorphic_object.h"
#include "types/PathingRequestFlyAction.h"
#include "types/BSPathingRequest.h"
#include "types/MovementControllerAI.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1404faf20_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404faf20_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404faf20_held) == 0x10, "Struct_1404faf20_held layout");
}

namespace {
// Struct_1404fb100_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb100_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb100_ref) == 0xC, "Struct_1404fb100_ref layout");
}

namespace {
// Struct_1404fb2e0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb2e0_held {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb2e0_held) == 0xC, "Struct_1404fb2e0_held layout");
}

namespace {
// Struct_1404fb1f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404fb1f0_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fb1f0_obj) == 0xC, "Struct_1404fb1f0_obj layout");
}

// Opaque_1404fb2e0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404fb2e0_held;
extern "C" int PathingRequestFly_GetClassType();  // 1404f5400
extern "C" unsigned char PathBuilderFlight_BuildFlightPath(void* p, volatile long** q);  // 1404fb4c0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dec28[];
extern "C" int PathingRequestFlyAction_GetClassType();  // 1404f5b00
extern "C" unsigned char PathBuilderFlight_BuildFlightActionPath(void* ref, void* out);  // 1404fba30
extern "C" unsigned char PathBuilderFlight_BuildFlightHoverPath(void* a, void* b);  // 1404fd010
extern "C" int PathingRequestFlyHover_GetClassType();  // 1404f63c0
extern "C" int PathingRequestFlyOrbit_GetClassType();  // 1404f7530
extern "C" unsigned char PathBuilderFlight_BuildFlightOrbitPath(void* p, void* q);  // 1404fde60
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" unsigned char PathBuilderFlight_BuildFlightLandPath(void* a, volatile long** b);  // 1404ff050
namespace {
struct RefRel {
    char* p;
    RefRel(char* q) : p(q) {}
    __forceinline ~RefRel() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" int PathingRequestFlyTakeOff_GetClassType(void);  // 1404f7960
extern "C" unsigned char PathBuilderFlight_BuildFlightTakeOffPath(void* pv, void* pa);  // 1404ffd40

// sub_1404faf20  name: AutoRegisterPathBuilderFactory<PathingRequestFly,PathBuilderFlight::PathBuilderFlyPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestFly@@VPathBuilderFlyPath@PathBuilderFlight@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPoint..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestFly@@VPathBuilderFlyPath@PathBuilderFlight@@)
// sub_1404faf20: guarded refcounted call via *a2 then release of *a3 (frees with size 0xb0 on last ref).
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestFly(char** refHolder /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (low) */) {
    SKD_FN(1404faf20);
    unsigned char result = 0;  // src: GUESS (medium)
    if (*refHolder) {
        unsigned int vfnResult = ((BSPathingRequest*)(*refHolder))->GetType();  // src: GUESS (medium)
        if (vfnResult == (unsigned)PathingRequestFly_GetClassType()) {
            Struct_1404faf20_held* held = (Struct_1404faf20_held*)*refHolder;  // src: GUESS (medium)
            char* localRef = (char*)held;  // src: GUESS (medium)
            if (held)
                _InterlockedIncrement((volatile long*)&held->refCount);
            result = PathBuilderFlight_BuildFlightPath(&localRef, outRef);
            if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
                ((PolymorphicObject*)held)->DeletingDtor(1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    MovementControllerAI* oldRef = (MovementControllerAI*)(*outRef);  // src: GUESS (medium)
    if (oldRef && _InterlockedExchangeAdd((volatile long*)oldRef, -1) == 1) {
        BSPathingSolution_dtor((char*)oldRef);  // clear the task data before the final free
        operator_delete_sized(oldRef, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1404fafe0  name: AutoRegisterPathBuilderFactory<PathingRequestFly,PathBuilderFlight::PathBuilderFlyPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestFly,PathBuilderFlight::PathBuilderFlyPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404fafe0: IPathBuilderFactoryBase scalar deleting dtor (sets vptr, frees if flags&1)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404fafe0);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404fb010  name: AutoRegisterPathBuilderFactory<PathingRequestFlyAction,PathBuilderFlight::PathBuilderFlyActionPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestFlyAction@@VPathBuilderFlyActionPath@PathBuilderFlight@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UB..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestFlyAction@@VPathBuilderFlyActionPath@PathBuilderFlight@@)
// sub_1404fb010: validates *a2 against sub_1404f5b00, runs sub_1404fba30 on a ref-held copy, then releases *a3.
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestFlyAction(void** objRef /* src: GUESS (medium) */, volatile long** outHolder /* src: GUESS (medium) */) {
    SKD_FN(1404fb010);
    unsigned char result;  // src: GUESS (medium)
    volatile long* heldOut;  // src: GUESS (medium)
    PathingRequestFlyAction* held;  // src: GUESS (medium)
    PathingRequestFlyAction* refCopy;  // src: GUESS (medium)
    (void)((void*)this);
    if (*objRef) {
        PathingRequestFlyAction* obj = (PathingRequestFlyAction*)*objRef;
        int vtblResult = obj->GetType();  // src: GUESS (low)
        if (vtblResult == PathingRequestFlyAction_GetClassType()) {
            held = (PathingRequestFlyAction*)*objRef;
            refCopy = held;
            if (held)
                _InterlockedIncrement((volatile long*)&held->_refCount);
            result = PathBuilderFlight_BuildFlightActionPath(&refCopy, outHolder);
            if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
                ((PolymorphicObject*)held)->DeletingDtor(1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    heldOut = *outHolder;
    if (heldOut && _InterlockedExchangeAdd(heldOut, -1) == 1) {
        BSPathingSolution_dtor((char*)heldOut);
        operator_delete_sized((char*)heldOut, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1404fb0d0  name: AutoRegisterPathBuilderFactory<PathingRequestFlyAction,PathBuilderFlight::PathBuilderFlyActionPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestFlyAction,PathBuilderFlight::PathBuilderFlyActionPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404fb0d0: IPathBuilderFactoryBase scalar deleting dtor (set vptr; if (flags&1) free(this, 8)); returns this
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404fb0d0);
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    // bit 0 of flags: free the 8-byte object after the vptr is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404fb100  name: AutoRegisterPathBuilderFactory<PathingRequestFlyHover,PathBuilderFlight::PathBuilderFlyHoverPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestFlyHover@@VPathBuilderFlyHoverPath@PathBuilderFlight@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBST..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestFlyHover@@VPathBuilderFlyHoverPath@PathBuilderFlight@@)
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestFlyHover(char** refSlot /* src: GUESS (medium) */, volatile long** outHolder /* src: GUESS (medium) */) {
    SKD_FN(1404fb100);
    unsigned char result = 0;  // src: GUESS (medium)
    if (*refSlot && (int)((BSPathingRequest*)(*refSlot))->GetType() == PathingRequestFlyHover_GetClassType()) {
        Struct_1404fb100_ref* ref = (Struct_1404fb100_ref*)*refSlot;  // src: GUESS (medium)
        char* refHolder = (char*)ref;  // src: GUESS (medium)
        // take a temporary reference while the callee runs
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->refCount);
        result = PathBuilderFlight_BuildFlightHoverPath(&refHolder, outHolder);
        // drop the temporary reference; destroy the object if it was the last one
        if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    } else {
        result = 0;
    }
    volatile long* owned = *outHolder;  // src: GUESS (medium)
    if (owned && _InterlockedExchangeAdd(owned, -1) == 1) {
        BSPathingSolution_dtor((char*)owned);
        operator_delete_sized((char*)owned, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1404fb1c0  name: AutoRegisterPathBuilderFactory<PathingRequestFlyHover,PathBuilderFlight::PathBuilderFlyHoverPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestFlyHover,PathBuilderFlight::PathBuilderFlyHoverPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404fb1c0: IPathBuilderFactoryBase scalar deleting dtor (vftable store, optional free of 8-byte object)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404fb1c0);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404fb1f0  name: AutoRegisterPathBuilderFactory<PathingRequestFlyOrbit,PathBuilderFlight::PathBuilderFlyOrbitPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestFlyOrbit@@VPathBuilderFlyOrbitPath@PathBuilderFlight@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBST..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestFlyOrbit@@VPathBuilderFlyOrbitPath@PathBuilderFlight@@)
// sub_1404fb1f0: conditional ref-counted call via sub_1404fde60, then release of *a3 (frees via sub_1411d7300 + sub_1415a743c when last ref)
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestFlyOrbit(void** refSlot /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1404fb1f0);
    unsigned char result = 0;  // src: GUESS (medium)
    void* heldRef;  // src: GUESS (medium)
    if (*refSlot) {
        int typeId = ((BSPathingRequest*)(*refSlot))->GetType();  // src: GUESS (medium)
        if (typeId == PathingRequestFlyOrbit_GetClassType()) {
            Struct_1404fb1f0_obj* obj = (Struct_1404fb1f0_obj*)*refSlot;  // src: GUESS (medium)
            heldRef = obj;
            // hold an extra reference across the call
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->refCount);
            result = PathBuilderFlight_BuildFlightOrbitPath(&heldRef, outRef);
            // drop the temporary reference; destroy if it was the last one
            if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    volatile long* released = *outRef;  // src: GUESS (medium)
    // release the output reference; free when it was the last one
    if (released && _InterlockedExchangeAdd(released, -1) == 1) {
        BSPathingSolution_dtor((char*)released);
        operator_delete_sized((void*)released, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1404fb2b0  name: AutoRegisterPathBuilderFactory<PathingRequestFlyOrbit,PathBuilderFlight::PathBuilderFlyOrbitPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestFlyOrbit,PathBuilderFlight::PathBuilderFlyOrbitPath>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestFlyOrbit(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1404fb2b0);
    // first qword is the vtable pointer
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    // bit 0 requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404fb2e0  name: AutoRegisterPathBuilderFactory<PathingRequestFlyLand,PathBuilderFlight::PathBuilderFlyLandPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestFlyLand@@VPathBuilderFlyLandPath@PathBuilderFlight@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSm..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestFlyLand@@VPathBuilderFlyLandPath@PathBuilderFlight@@)
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestFlyLand(char** holderSlot /* src: GUESS (medium) */, volatile long** refSlot /* src: GUESS (medium) */) {
    SKD_FN(1404fb2e0);
    unsigned char result = 0;  // src: GUESS (medium) (return value of the ref-held call)
    if (*holderSlot) {
        int stateId = ((BSPathingRequest*)(*holderSlot))->GetType();  // src: GUESS (medium) (virtual state value compared to the type id)
        if (stateId == PathingRequestFlyLand_GetClassType()) {
            Struct_1404fb2e0_held* held = (Struct_1404fb2e0_held*)*holderSlot;  // src: GUESS (medium) (object kept alive during the call)
            Opaque_1404fb2e0_held* heldCopy = (Opaque_1404fb2e0_held*)held;  // src: GUESS (medium) (copy passed by address to the callee)
            if (held)
                _InterlockedIncrement((volatile long*)&held->refCount);
            RefRel guard(((char*)held));  // src: GUESS (medium) (scope guard releasing the held ref)
            result = PathBuilderFlight_BuildFlightLandPath(&heldCopy, refSlot);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    volatile long* refObj = *refSlot;  // src: GUESS (medium) (refcounted object to release)
    if (refObj && _InterlockedExchangeAdd(refObj, -1) == 1) {
        BSPathingSolution_dtor((char*)refObj);
        operator_delete_sized((void*)refObj, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1404fb3a0  name: AutoRegisterPathBuilderFactory<PathingRequestFlyLand,PathBuilderFlight::PathBuilderFlyLandPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestFlyLand,PathBuilderFlight::PathBuilderFlyLandPath>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IPathBuilderFactoryBase: set vptr, free if flag bit 0 set.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404fb3a0);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404fb3d0  name: AutoRegisterPathBuilderFactory<PathingRequestFlyTakeOff,PathBuilderFlight::PathBuilderFlyTakeOffPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestFlyTakeOff@@VPathBuilderFlyTakeOffPath@PathBuilderFlight@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestFlyTakeOff@@VPathBuilderFlyTakeOffPath@PathBuilderFlight@@)
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestFlyTakeOff(char** handle /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1404fb3d0);
    unsigned char result;  // src: GUESS (medium)
    BSPathingRequest* held;  // src: GUESS (medium)
    BSPathingRequest* heldPtr;  // src: GUESS (medium)
    int kind;  // src: GUESS (low)
    BSPathingRequest* obj = (BSPathingRequest*)*handle;  // src: GUESS (medium)
    // Only take the guarded path when the handle's vtable kind matches the expected one.
    if (obj && (kind = obj->GetType()) == PathingRequestFlyTakeOff_GetClassType()) {
        held = (BSPathingRequest*)*handle;
        heldPtr = held;
        if (held)
            _InterlockedIncrement((volatile long*)&held->_refCount);
        result = PathBuilderFlight_BuildFlightTakeOffPath(&heldPtr, outRef);
        // Drop the temporary reference; destroy the held object if it was the last one.
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    } else {
        result = 0;
    }
    volatile long* ref = *outRef;  // src: GUESS (medium)
    if (ref && _InterlockedExchangeAdd(ref, -1) == 1) {
        BSPathingSolution_dtor((char*)ref);
        operator_delete_sized((char*)ref, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1404fb490  name: AutoRegisterPathBuilderFactory<PathingRequestFlyTakeOff,PathBuilderFlight::PathBuilderFlyTakeOffPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestFlyTakeOff,PathBuilderFlight::PathBuilderFlyTakeOffPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404fb490: IPathBuilderFactoryBase scalar deleting dtor (vptr store, optional free of size 8)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestFlyTakeOff(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404fb490);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
