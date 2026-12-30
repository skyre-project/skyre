// AutoRegisterPathBuilderFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterPathBuilderFactory.h
#include "polymorphic_object.h"
#include "types/PathingQueryObject.h"
#include "types/PathingRequestClosePoint.h"
#include "types/BSPathingRequest.h"
#include "types/MemoryManager.h"
#include "types/MovementControllerAI.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_release_ref_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1404f9730_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f9730_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f9730_obj) == 0x10, "Struct_1404f9730_obj layout");
}

namespace {
// Struct_1404f9d50_guarded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f9d50_guarded {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404f9d50_guarded) == 0x10, "Struct_1404f9d50_guarded layout");
}

namespace {
// Struct_141204210_aHeld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141204210_aHeld {
    char* _refCount;                        // 00  src: GUESS (low) (field of BSPathingRequest)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141204210_aHeld) == 0x10, "Struct_141204210_aHeld layout");
}

namespace {
// Struct_141204210_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141204210_held {
    char* _refCount;                        // 00  src: GUESS (low) (field of BSPathingRequest)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141204210_held) == 0x10, "Struct_141204210_held layout");
}

namespace {
// Struct_1404f9730_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f9730_this {
    unsigned char _pad_0[0x8];
    unsigned char pathBuilder[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f9730_this) == 0x10, "Struct_1404f9730_this layout");
}
extern "C" int PathingRequestClosePoint_GetClassType();  // 1404f2420
extern "C" unsigned char PathBuilderClosePointPath_BuildPath(char* self, char** pp, char** a3);  // 1404f9980
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dec28[];
extern "C" int PathingRequest_GetClassType();  // 1404e3340
extern "C" void BSPathBuilder_ctor_04570(char* out, char** pp, volatile long** ref);  // 141204570
extern "C" unsigned char BSPathBuilder_BuildPath(char* g);  // 141204690
extern "C" void** BSPathBuilder_dtor_04600(char* self);  // 141204600
namespace {
struct RefGuard {
    char d[0x40];
    RefGuard(char** pp, volatile long** ref) { BSPathBuilder_ctor_04570(d, pp, ref); }
    ~RefGuard() { BSPathBuilder_dtor_04600(d); }
    unsigned char get() { return BSPathBuilder_BuildPath(d); }
};
}
extern "C" int PathingRequestStopMoving_GetClassType();  // 1404f96b0
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
struct Struct_140502030;
struct Struct_1411b6f20;
extern "C" void PathBuilderFlight_AppendWaypoint(char* a, char* b);  // 1404f3a10
extern "C" unsigned BSTArray_Add_f9830(Struct_140502030* self, Struct_1411b6f20* arg, float* vec3);  // 1404f9830
extern "C" char DAT_14331c458[];
namespace {
// Scoped intrusive refcount hold on p+8; the last release calls vtbl slot 0 on the object.
struct Hold {
    char* p;
    __forceinline Hold(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p*)p)->unk08[0]);
    }
    __forceinline ~Hold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_p_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" int PathingRequestRotate_GetClassType(void);  // 1404f90c0
static __forceinline void release_ref(char* holder /* src: GUESS (medium) */) {
    if (holder && _InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_a0*)holder)->unk08[0], -1) == 1)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
}
extern "C" char DAT_141ac2978[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int BSPathingRequest_GetClassType();  // 1411cbad0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
namespace {
struct PathCtx {
    void** vt;
    char* a;
    volatile long* b;
    void* c;
    unsigned char flag;
};
}

// sub_1404f9730  name: AutoRegisterPathBuilderFactory<PathingRequestClosePoint,`anonymous namespace'::PathBuilderClosePointPath>::BuildPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 28 of 28 other sourced functions in this slot have the name)
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestClosePoint(char** holder /* src: GUESS (medium) */, char** ownedRef /* src: GUESS (medium) */) {
    SKD_FN(1404f9730);
    unsigned char handled;  // src: GUESS (medium)
    int typeId;  // src: GUESS (low)
    PathingQueryObject* localRef;  // src: GUESS (medium)
    if (*holder && (typeId = ((BSPathingRequest*)(*holder))->GetType(), typeId == PathingRequestClosePoint_GetClassType())) {
        Struct_1404f9730_obj* obj = (Struct_1404f9730_obj*)*holder;  // src: GUESS (medium)
        localRef = (PathingQueryObject*)obj;
        if (obj) _InterlockedIncrement((volatile long*)&obj->refCount);
        handled = PathBuilderClosePointPath_BuildPath((char*)((Struct_1404f9730_this*)this)->pathBuilder, (char**)&localRef, ownedRef);
        PathingRequestClosePoint* released = (PathingRequestClosePoint*)localRef;  // src: GUESS (medium) [retyped released -> PathingRequestClosePoint: GUESS (confidence: medium), read off the code]
        if (released && _InterlockedExchangeAdd((volatile long*)&released->_refCount, -1) == 1)
            ((PolymorphicObject*)released)->DeletingDtor(1);
    } else {
        handled = 0;
    }
    MovementControllerAI* lastRef = (MovementControllerAI*)(*ownedRef);  // src: GUESS (medium)
    if (lastRef && _InterlockedExchangeAdd((volatile long*)lastRef, -1) == 1) {
        BSPathingSolution_dtor((char*)lastRef);
        operator_delete_sized(lastRef, 0xb0);
    }
    return (unsigned int)(unsigned char)(handled);
}

// sub_1404f9800  name: AutoRegisterPathBuilderFactory<PathingRequestClosePoint,`anonymous namespace'::PathBuilderClosePointPath>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
// Scalar deleting dtor for IPathBuilderFactoryBase: set vptr, conditionally free (size 8), return this.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestClosePoint(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(1404f9800);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404f9d50  name: AutoRegisterPathBuilderFactory<PathingRequest,`anonymous namespace'::PathBuilderPathingRequest>::BuildPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathBuilderFactoryBase; 26 of 26 other functions with a known name in this slot have it; the LE vtable of the class too)
// Refcounted guard: takes refs around sub_141204570 via RAII guard object, drops a3 ref, returns guard result.
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequest(char** ppObj /* src: GUESS (medium) */, volatile long** ref /* src: GUESS (medium) */) {
    SKD_FN(1404f9d50);
    unsigned char guardResult;  // src: GUESS (medium)
    BSPathingRequest* held;  // src: GUESS (medium)
    BSPathingRequest* obj = (BSPathingRequest*)*ppObj;  // src: GUESS (medium)
    if (obj && (int)obj->GetType() == PathingRequest_GetClassType()) {
        held = (BSPathingRequest*)*ppObj;
        if (held)
            _InterlockedIncrement((volatile long*)&held->_refCount);
        Struct_1404f9d50_guarded* guarded = (Struct_1404f9d50_guarded*)held;  // src: GUESS (medium)
        if (held)
            _InterlockedIncrement((volatile long*)&held->_refCount);
        {
            RefGuard g((char**)&guarded, ref);  // src: GUESS (low)
            if (guarded && _InterlockedExchangeAdd((volatile long*)&guarded->refCount, -1) == 1)
                ((PolymorphicObject*)guarded)->DeletingDtor(1);
            guardResult = g.get();
        }
        if (held && _InterlockedDecrement((volatile long*)&held->_refCount) == 0)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    } else {
        guardResult = 0;
    }
    MovementControllerAI* refHolder = (MovementControllerAI*)(*ref);  // src: GUESS (low)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)refHolder, -1) == 1) {
        BSPathingSolution_dtor((char*)refHolder);
        operator_delete_sized(refHolder, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    return (unsigned int)(unsigned char)(guardResult);
}

// sub_1404f9e60  name: AutoRegisterPathBuilderFactory<PathingRequest,`anonymous namespace'::PathBuilderPathingRequest>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
// Scalar deleting destructor shape for IPathBuilderFactoryBase: sets vtable, conditionally frees via sub_1415a743c.
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f9e60);
    *((void**)this) = IPathBuilderFactoryBase_vftable;
    // Bit 0 of flags requests that the object itself be freed.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1404f9e90  name: AutoRegisterPathBuilderFactory<PathingRequestStopMoving,`anonymous namespace'::PathBuilderStopMovingPath>::BuildPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 28 of 28 other sourced functions in this slot have the name)
// Conditional refcounted-ref hold: check vtbl query on *a2, take two refs, invoke helpers on *a3, release.
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestStopMoving(char** holderSlot /* src: GUESS (medium) */, char** targetSlot /* src: GUESS (medium) */) {
    SKD_FN(1404f9e90);
    unsigned char ok = 0;  // src: GUESS (medium)
    if (*holderSlot) {
        BSPathingRequest* ref = (BSPathingRequest*)*holderSlot;  // src: GUESS (medium)
        int queryResult = ref->GetType();  // src: GUESS (medium)
        if (queryResult == PathingRequestStopMoving_GetClassType()) {
            BSPathingRequest* held = (BSPathingRequest*)*holderSlot;  // src: GUESS (medium)
            Hold outerHold(((char*)held));  // src: GUESS (medium)
            {
                Hold innerHold(((char*)held));  // src: GUESS (medium)
                PathBuilderFlight_AppendWaypoint(*targetSlot, (char*)&held->start);
                PathBuilderFlight_AppendWaypoint(*targetSlot, (char*)&held->start);
                BSPathingSolution_SetLoadedVirtualNodeIndices(*targetSlot, 0, (char*)1);
                BSTArray_Add_f9830((Struct_140502030*)*targetSlot, (Struct_1411b6f20*)&held->start, (float*)NiPoint3_ZERO);
                BSTArray_Add_f9830((Struct_140502030*)*targetSlot, (Struct_1411b6f20*)&held->start, (float*)NiPoint3_ZERO);
            }
            ok = 1;
        }
    }
    MovementControllerAI* targetObj = (MovementControllerAI*)(*targetSlot);  // src: GUESS (medium)
    if (targetObj && _InterlockedExchangeAdd((volatile long*)targetObj, -1) == 1) {
        BSPathingSolution_dtor((char*)targetObj);
        operator_delete_sized(targetObj, 0xb0);
    }
    return (unsigned int)(unsigned char)(ok);
}

// sub_1404f9fc0  name: AutoRegisterPathBuilderFactory<PathingRequestStopMoving,`anonymous namespace'::PathBuilderStopMovingPath>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f9fc0);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404f9ff0  name: AutoRegisterPathBuilderFactory<PathingRequestRotate,`anonymous namespace'::PathBuilderRotatePath>::BuildPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathBuilderFactoryBase; 26 of 26 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1404f9ff0: conditional ref-acquire of *a2 into *a3's subsystem, then release of both refs and delete of *a3 (0xB0 bytes) on last ref.
unsigned int AutoRegisterPathBuilderFactory::BuildPath_PathingRequestRotate(char** srcSlot /* src: GUESS (medium) */, char** dstSlot /* src: GUESS (medium) */) {
    SKD_FN(1404f9ff0);
    bool didAcquire = false;  // src: GUESS (low)
    int typeId;  // src: GUESS (low)
    BSPathingRequest* ref = (BSPathingRequest*)*srcSlot;  // src: GUESS (medium)
    // GetTypeId check (vtable slot 1) against PathingRequestRotate's type id
    if (ref && (typeId = ref->GetType(), typeId == PathingRequestRotate_GetClassType())) {
        BSPathingRequest* held = (BSPathingRequest*)*srcSlot;  // src: GUESS (medium)
        if (held) {
            // two acquires, balanced by the two releases below
            _InterlockedIncrement((volatile long*)&held->_refCount);
            _InterlockedIncrement((volatile long*)&held->_refCount);
        }
        PathBuilderFlight_AppendWaypoint(*dstSlot, (char*)&held->start);
        PathBuilderFlight_AppendWaypoint(*dstSlot, (char*)&held->start);
        BSPathingSolution_SetLoadedVirtualNodeIndices(*dstSlot, 0, (char*)(intptr_t)1);
        BSTArray_Add_f9830((Struct_140502030*)*dstSlot, (Struct_1411b6f20*)&held->start, (float*)NiPoint3_ZERO);
        BSTArray_Add_f9830((Struct_140502030*)*dstSlot, (Struct_1411b6f20*)&held->start, (float*)NiPoint3_ZERO);
        release_ref((char*)held);
        didAcquire = true;
        release_ref((char*)held);
    } else {
        didAcquire = false;
    }
    MovementControllerAI* subsystem = (MovementControllerAI*)(*dstSlot);  // src: GUESS (medium)
    // last reference dropped: clear the task data (PathingTaskData::Clear) and free the 0xB0-byte object
    if (subsystem && _InterlockedExchangeAdd((volatile long*)subsystem, -1) == 1) {
        BSPathingSolution_dtor((char*)subsystem);
        operator_delete_sized(subsystem, 0xb0);
    }
    return (unsigned int)(bool)(didAcquire);
}

// sub_1404fa120  name: AutoRegisterPathBuilderFactory<PathingRequestRotate,`anonymous namespace'::PathBuilderRotatePath>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
// sub_1404fa120: IPathBuilderFactoryBase scalar deleting dtor (set vtable; if (flags&1) free(this, 8)).
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404fa120);
    // Reset the object's vtable pointer before any free.
    *(void**)this = IPathBuilderFactoryBase_vftable;
    // Bit 0 of flags requests freeing the object (deleting-dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141204210  name: AutoRegisterPathBuilderFactory<BSPathingRequest,`anonymous namespace'::PathBuilderBSPathingRequest>::BuildPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 28 of 28 other sourced functions in this slot have the name)
// sub_141204210: conditional refcounted path-builder call with release of a3/a2 refs; returns bool result.
unsigned int AutoRegisterPathBuilderFactory::BuildPath_BSPathingRequest(char** objRef /* src: GUESS (medium) */, volatile long** bRef /* src: GUESS (medium) */) {
    SKD_FN(141204210);
    unsigned char result = 0;  // src: GUESS (medium)
    if (*objRef) {
        char* obj = *objRef;  // src: GUESS (medium)
        int kind = (*(int (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (medium)
        if (kind == BSPathingRequest_GetClassType()) {
            Struct_141204210_held* held = (Struct_141204210_held*)*objRef;  // src: GUESS (medium)
            if (held)
                _InterlockedIncrement((volatile long*)&held->refCount);
            PathCtx ctx;  // src: GUESS (medium)
            // ctx takes its own references on held and bVal; they are dropped after the builder call.
            ctx.vt = (void**)BSPathBuilder_vftable;
            ctx.a = (char*)held;
            if (held)
                _InterlockedIncrement((volatile long*)&held->refCount);
            volatile long* bVal = *bRef;  // src: GUESS (medium)
            ctx.b = bVal;
            if (bVal)
                _InterlockedIncrement(bVal);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ctx.c = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
            ctx.flag = 0;
            result = ((unsigned char (*)(void* ctx))BSPathBuilder_BuildPath)(&ctx);
            ctx.vt = (void**)BSPathBuilder_vftable;
            volatile long* bHeld = ctx.b;  // src: GUESS (medium)
            if (bHeld && _InterlockedExchangeAdd(bHeld, -1) == 1) {
                BSPathingSolution_dtor((char*)bHeld);
                operator_delete_sized((void*)bHeld, 0xb0);
            }
            Struct_141204210_aHeld* aHeld = (Struct_141204210_aHeld*)ctx.a;  // src: GUESS (medium)
            if (aHeld && _InterlockedExchangeAdd((volatile long*)&aHeld->refCount, -1) == 1) {
                ((PolymorphicObject*)aHeld)->DeletingDtor(1);
            }
            if (held && _InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1) {
                ((PolymorphicObject*)held)->DeletingDtor(1);
            }
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    volatile long* bTail = *bRef;  // src: GUESS (medium)
    if (bTail && _InterlockedExchangeAdd(bTail, -1) == 1) {
        BSPathingSolution_dtor((char*)bTail);
        operator_delete_sized((void*)bTail, 0xb0);
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_141204390  name: AutoRegisterPathBuilderFactory<BSPathingRequest,`anonymous namespace'::PathBuilderBSPathingRequest>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
AutoRegisterPathBuilderFactory* AutoRegisterPathBuilderFactory::DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141204390);
    // Install the vtable first; bit 0 of flags requests the extra release call.
    *(void**)this = IPathBuilderFactoryBase_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
