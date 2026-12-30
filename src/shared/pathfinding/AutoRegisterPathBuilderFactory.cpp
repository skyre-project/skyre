// AutoRegisterPathBuilderFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterPathBuilderFactory.h
#include "polymorphic_object.h"
#include "types/PathingRequestFlee.h"
#include "types/BSPathingRequest.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140502bf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502bf0_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140502bf0_obj) == 0x10, "Struct_140502bf0_obj layout");
}

namespace {
// Struct_140503940_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140503940_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140503940_held) == 0x10, "Struct_140503940_held layout");
}

// Opaque_140504140_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140504140_held;
extern "C" int PathingRequestFlee_GetClassType();  // 1404f4fb0
extern "C" unsigned char PathBuilderFlee_BuildFleePath(void* slot, void* a3);  // 1404fa350
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dec28[];
extern "C" unsigned PathingRequestHide_GetClassType();  // 1404f7d30
extern "C" unsigned char PathBuilderHide_BuildHidePath(void* a, void* b);  // 140502ce0
extern "C" unsigned PathingRequestLOS_GetClassType();  // 1404f82f0
extern "C" unsigned char PathBuilderLOS_BuildLOSPath(char** ref, volatile long** a3);  // 140503230
namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" unsigned PathingRequestOptimalLocation_GetClassType();  // 1404f8d00
extern "C" unsigned char PathBuilderOptimalLocation_BuildOptimalLocationPath(char** p, volatile long** q);  // 140503a30
extern "C" int PathingRequestSafeStraightLine_GetClassType();  // 1404f93e0
extern "C" unsigned char PathBuilderSafeStraightLine_BuildPathToSafeStraightLine(char** slot, volatile long** outPath);  // 140504230
namespace {
struct RefHold {
    char* h;
    __forceinline RefHold(char* v) : h(v) {
        if (h) _InterlockedIncrement((volatile long*)(h + 8));
    }
    __forceinline ~RefHold() {
        if (h && _InterlockedExchangeAdd((volatile long*)(h + 8), -1) == 1)
            ((PolymorphicObject*)h)->DeletingDtor(1);
    }
};
}

// sub_1404fa260  name: AutoRegisterPathBuilderFactory<PathingRequestFlee,PathBuilderFlee::PathBuilderFleePath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestFlee@@VPathBuilderFleePath@PathBuilderFlee@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPoint..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestFlee@@VPathBuilderFleePath@PathBuilderFlee@@)
// sub_1404fa260: guarded vtable-checked refcount call; releases *a3 and calls sub_1411d7300/sub_1415a743c on last ref.
__int64 AutoRegisterPathBuilderFactory::BuildPath_PathingRequestFlee(void** objHandle /* src: GUESS (medium) */, volatile long** refOut /* src: GUESS (medium) */) {
    SKD_FN(1404fa260);
    int typeId;  // src: GUESS (medium) (compared against sub_1404f4fb0 result)
    unsigned char result = 0;  // src: GUESS (medium) (return value)
    PathingRequestFlee* obj;  // src: GUESS (medium) (object held by objHandle) [retyped obj -> PathingRequestFlee: GUESS (confidence: medium), read off the code]
    if (*objHandle) {
        typeId = ((BSPathingRequest*)(*objHandle))->GetType();
        if (typeId == PathingRequestFlee_GetClassType()) {
            obj = (PathingRequestFlee*)*objHandle;
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->_refCount);
            result = PathBuilderFlee_BuildFleePath(&obj, refOut);
            if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    volatile long* ownedRef = *refOut;  // src: GUESS (medium) (refcounted pointer released below)
    if (ownedRef && _InterlockedExchangeAdd(ownedRef, -1) == 1) {
        BSPathingSolution_dtor((char*)ownedRef);
        operator_delete_sized((void*)ownedRef, 0xb0);
    }
    return result;
}

// sub_1404fa320  name: AutoRegisterPathBuilderFactory<PathingRequestFlee,PathBuilderFlee::PathBuilderFleePath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestFlee,PathBuilderFlee::PathBuilderFleePath>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404fa320: scalar deleting dtor for IPathBuilderFactoryBase (vptr store, optional free)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404fa320);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140502bf0  name: AutoRegisterPathBuilderFactory<PathingRequestHide,PathBuilderHide::PathBuilderHidePath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestHide@@VPathBuilderHidePath@PathBuilderHide@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPoint..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestHide@@VPathBuilderHidePath@PathBuilderHide@@)
// sub_140502bf0: refcount-guarded call through shared slot, then release of *a3 (free via sub_1415a743c, size 0xB0).
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestHide(void** slotPtr /* src: GUESS (medium) */, volatile long** outSlot /* src: GUESS (medium) */) {
    SKD_FN(140502bf0);
    unsigned char result;  // src: GUESS (medium)
    (void)((void*)this);
    if (*slotPtr) {
        unsigned typeId = (*(unsigned (**)(void*))(*(char**)*slotPtr + 8))(*slotPtr);  // src: GUESS (low)
        // only requests whose type id matches PathingRequestHide are handled
        if (typeId == PathingRequestHide_GetClassType()) {
            Struct_140502bf0_obj* obj = (Struct_140502bf0_obj*)*(char**)slotPtr;  // src: GUESS (medium)
            void* objRef = obj;  // src: GUESS (medium)
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->refCount);
            result = PathBuilderHide_BuildHidePath(&objRef, outSlot);
            // drop the temporary reference taken above; release when it was the last one
            if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    volatile long* owned = *outSlot;  // src: GUESS (medium)
    // last reference to the owned object: clear its task data, then free it (size 0xB0)
    if (owned && _InterlockedExchangeAdd(owned, -1) == 1) {
        BSPathingSolution_dtor((char*)owned);
        operator_delete_sized((void*)owned, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_140502cb0  name: AutoRegisterPathBuilderFactory<PathingRequestHide,PathBuilderHide::PathBuilderHidePath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestHide,PathBuilderHide::PathBuilderHidePath>::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140502cb0);
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140503140  name: AutoRegisterPathBuilderFactory<PathingRequestLOS,PathBuilderLOS::PathBuilderLOSPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestLOS@@VPathBuilderLOSPath@PathBuilderLOS@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerI..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestLOS@@VPathBuilderLOSPath@PathBuilderLOS@@)
// sub_140503140: conditional refcount-guarded call via sub_140503230, then release of *a3 (free via sub_1415a743c).
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestLOS(char** holderRef /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */) {
    SKD_FN(140503140);
    unsigned char callOk = 0;  // src: GUESS (medium)
    if (*holderRef) {
        unsigned kind = (*(unsigned (**)(char*))(*(char**)*holderRef + 8))(*holderRef);  // src: GUESS (medium)
        if (kind == PathingRequestLOS_GetClassType()) {
            // guard holds its own ref on the holder for the duration of the call
            RefGuard r;
            r.p = *holderRef;
            if (r.p)
                _InterlockedIncrement((volatile long*)(r.p + 8));
            callOk = PathBuilderLOS_BuildLOSPath(&r.p, slot);
        }
    }
    volatile long* held = *slot;  // src: GUESS (medium)
    if (held && _InterlockedExchangeAdd(held, -1) == 1) {
        BSPathingSolution_dtor((char*)held);
        operator_delete_sized((void*)held, 0xb0);
    }
    return (unsigned int)(unsigned char)(callOk);
}

// sub_140503200  name: AutoRegisterPathBuilderFactory<PathingRequestLOS,PathBuilderLOS::PathBuilderLOSPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestLOS,PathBuilderLOS::PathBuilderLOSPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_140503200: scalar deleting destructor for IPathBuilderFactoryBase (sets vptr; if flag&1 frees this, size 8)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestLOS(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140503200);
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    // bit 0 requests freeing the object (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140503940  name: AutoRegisterPathBuilderFactory<PathingRequestOptimalLocation,PathBuilderOptimalLocation::PathBuilderOptimalLocationPath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestOptimalLocation@@VPathBuilderOptimalLocationPath@PathBuilderOptimalLocation@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointer@V..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestOptimalLocation@@VPathBuilderOptimalLocationPath@PathBuilderOptimalLocation@@)
// sub_140503940: copy-guarded call to sub_140503a30 with refcount release of *a3 (EH frame not reproduced).
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestOptimalLocation(char** holder /* src: GUESS (medium) */, volatile long** outSlot /* src: GUESS (medium) */) {
    SKD_FN(140503940);
    unsigned char transferred;  // src: GUESS (medium)
    char* holderObj = *holder;  // src: GUESS (medium)
    if (holderObj && (*(int (**)(char*))(*(char**)holderObj + 8))(holderObj) == (int)PathingRequestOptimalLocation_GetClassType()) {
        Struct_140503940_held* held = (Struct_140503940_held*)*holder;  // src: GUESS (medium)
        char* heldRef = (char*)held;  // src: GUESS (medium)
        if (held)
            _InterlockedIncrement((volatile long*)&held->refCount);
        transferred = PathBuilderOptimalLocation_BuildOptimalLocationPath(&heldRef, outSlot);
        // drop the extra reference taken above; destroy when it was the last one
        if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    } else {
        transferred = 0;
    }
    volatile long* slotObj = *outSlot;  // src: GUESS (medium)
    // last reference to the slot object: destroy it and free its storage
    if (slotObj && _InterlockedExchangeAdd(slotObj, -1) == 1) {
        BSPathingSolution_dtor((char*)slotObj);
        operator_delete_sized((void*)slotObj, 0xb0);
    }
    return (unsigned int)(unsigned char)(transferred);
}

// sub_140503a00  name: AutoRegisterPathBuilderFactory<PathingRequestOptimalLocation,PathBuilderOptimalLocation::PathBuilderOptimalLocationPath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestOptimalLocation,PathBuilderOptimalLocation::PathBuilderOptimalLocationPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_140503a00: IPathBuilderFactoryBase scalar deleting dtor (vtbl store; if (flags&1) free(this, 8)); returns this
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestOptimalLocation(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140503a00);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140504140  name: AutoRegisterPathBuilderFactory<PathingRequestSafeStraightLine,PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath>::BuildPath  // src: LE_MAP (?BuildPath@?$AutoRegisterPathBuilderFactory@VPathingRequestSafeStraightLine@@VPathBuilderSafeStraightLinePath@PathBuilderSafeStraightLine@@@@UBE_NABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmartPointe..., matched by vtable slot 0x1 of ?$AutoRegisterPathBuilderFactory@VPathingRequestSafeStraightLine@@VPathBuilderSafeStraightLinePath@PathBuilderSafeStraightLine@@)
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestSafeStraightLine(char** slot /* src: GUESS (medium) */, volatile long** refOut /* src: GUESS (medium) */) {
    SKD_FN(140504140);
    unsigned char callResult;  // src: GUESS (medium)
    (void)((char*)this);
    if (*slot && (*(int (**)(char*))(*(char**)*slot + 8))(*slot) == PathingRequestSafeStraightLine_GetClassType()) {
        char* held = *slot;  // src: GUESS (medium)
        Opaque_140504140_held* slotCopy = (Opaque_140504140_held*)held;  // src: GUESS (low)
        RefHold g(held);
        callResult = PathBuilderSafeStraightLine_BuildPathToSafeStraightLine((char**)&slotCopy, refOut);
    } else {
        callResult = 0;
    }
    volatile long* obj = *refOut;  // src: GUESS (medium)
    if (obj && _InterlockedExchangeAdd(obj, -1) == 1) {
        BSPathingSolution_dtor((char*)obj);
        operator_delete_sized((char*)obj, 0xb0);
    }
    return (unsigned int)(unsigned char)(callResult);
}

// sub_140504200  name: AutoRegisterPathBuilderFactory<PathingRequestSafeStraightLine,PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterPathBuilderFactory<PathingRequestSafeStraightLine,PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath>::`scalar deleting destructor', vtable sim 0.73)
// sub_140504200: IPathBuilderFactoryBase scalar deleting dtor (set vptr; if (flags&1) delete this, size 8); returns this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140504200);
    // Store the factory vtable pointer into the first field of the object.
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    // Bit 0 requests the deleting variant: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
