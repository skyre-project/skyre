// ConcreteEventCallbackFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteEventCallbackFactory.h
#include "polymorphic_object.h"
#include "types/_A0xa86607c4__ScenePhaseResultsCallBack.h"
#include "types/_A0xa5eef477__StageItemFinishedCallback.h"
#include "types/_A0x77e528f2__SceneActionResultsCallBack.h"
#include "types/_A0x7174c251__TopicResultCallBack.h"
#include "types/_A0x01a9fa1f__SceneResultsCallBack.h"
#include "types/MemoryManager.h"
#include "types/ConcreteEventCallbackFactory.h"
#include <intrin.h>
#include <windows.h>

// Opaque_1403e14a0_result: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403a5e40_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a5e40_newObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403a5e40_newObj) == 0x10, "Struct_1403a5e40_newObj layout");
}

namespace {
// Struct_1403a5e40_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a5e40_oldObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403a5e40_oldObj) == 0x10, "Struct_1403a5e40_oldObj layout");
}

namespace {
// Struct_1403e13b0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e13b0_prev {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403e13b0_prev) == 0x10, "Struct_1403e13b0_prev layout");
}

namespace {
// Struct_1403f0e80_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f0e80_oldObj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403f0e80_oldObj) == 0x10, "Struct_1403f0e80_oldObj layout");
}

namespace {
// Struct_1403acca0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403acca0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403acca0_oldObj) == 0x10, "Struct_1403acca0_oldObj layout");
}
struct Opaque_1403e14a0_result;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141858b80[];
extern "C" char DAT_141858bc0[];
extern "C" void REFREventCallbacks_IEventCallbackFactory_UnregisterFactory(ConcreteEventCallbackFactory* node) throw(...);  // 1402feb00
extern "C" void REFREventCallbacks_IEventCallbackFactory_dtor(void** a) throw(...);  // 1402fe9d0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1418598e0[];
extern "C" char DAT_141859928[];
extern "C" char DAT_141859b68[];
extern "C" char DAT_141859bb0[];
extern "C" char DAT_141860ce0[];
extern "C" char DAT_141860d20[];
extern "C" char DAT_141863be8[];
extern "C" char DAT_141863498[];

// sub_1403a5e40  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::SceneResultsCallBack>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there)
// Allocates a refcounted 0x18-byte object, swaps it into *slot with refcount handling, and releases the old and temp refs.
void ConcreteEventCallbackFactory::Create_SceneResultsCallBack(void** slot /* src: GUESS (medium) */) {
    SKD_FN(1403a5e40);
    _A0x01a9fa1f__SceneResultsCallBack* newObj;  // src: GUESS (medium)
    Struct_1403a5e40_oldObj* oldObj;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    _A0x01a9fa1f__SceneResultsCallBack* alloc = (_A0x01a9fa1f__SceneResultsCallBack*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    newObj = alloc;
    if (alloc) {
        alloc->_refCount = 0;
        *(void**)alloc = SceneResultsCallBack_vftable;
        alloc->sceneFormID = 0;
        _InterlockedIncrement((volatile long*)&alloc->_refCount);
    } else {
        newObj = 0;
    }
    oldObj = (Struct_1403a5e40_oldObj*)*slot;
    if ((char*)newObj != (char*)oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&*(int*)&newObj->_refCount);
        *slot = newObj;
        if (oldObj) {
            // Last reference releases the old object through its vtable.
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->unk08, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    if (newObj) {
        // Drop the temporary reference taken above.
        if (_InterlockedExchangeAdd((volatile long*)&*(int*)&newObj->_refCount, -1) == 1)
            ((PolymorphicObject*)newObj)->DeletingDtor(1);
    }
}

// sub_1403a5f30  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::SceneResultsCallBack>::SetNext  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Conditionally invokes obj->vfunc[+0x20] when self->slot58 is set, then stores obj into self->slot58.
void ConcreteEventCallbackFactory::SetNext_SceneResultsCallBack(void* obj /* src: GUESS (medium) */) {
    SKD_FN(1403a5f30);
    void* previous = this->next;
    if (previous)
        (*(void (**)(void*, void*))(*(char**)obj + 0x20))(obj, previous);
    this->next = obj;
}

namespace {
// REFREventCallbacks::IEventCallbackFactory as a factory's destructor sees it; src: SHAPE
struct EventCallbackFactoryBase {
    void* vtbl;
    ~EventCallbackFactoryBase() { REFREventCallbacks_IEventCallbackFactory_dtor((void**)this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
}
namespace {
struct SceneResultsCallBackFactory : EventCallbackFactoryBase {
    ~SceneResultsCallBackFactory() {
        vtbl = REFREventCallbacks_ConcreteEventCallbackFactory_SceneResultsCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((ConcreteEventCallbackFactory*)this);
    }
};
}

// sub_1403a5f70  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::SceneResultsCallBack>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403a5f70: ConcreteEventCallbackFactory<SceneResultsCallBack> dtor (sets vtable, runs base/member dtors, optional sized delete 0x60)
// body: MUDCRAB (leaves/EventFactoryDeletingDtor.cpp)
ConcreteEventCallbackFactory* ConcreteEventCallbackFactory::DeletingDtor_SceneResultsCallBack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403a5f70);
    ((SceneResultsCallBackFactory*)this)->~SceneResultsCallBackFactory();
    if (flags & 1)
        SceneResultsCallBackFactory::operator delete(this, 0x60);
    return this;
}

// sub_1403acca0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::SceneActionResultsCallBack>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteEventCallbackFactory::Create_SceneActionResultsCallBack(void** slot /* src: GUESS (medium) */) {
    SKD_FN(1403acca0);
    long long ret;  // src: GUESS (medium)
    _A0x77e528f2__SceneActionResultsCallBack* obj;  // src: GUESS (medium)
    void* oldObj;  // src: GUESS (medium)
    // lazy one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ret = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    obj = (_A0x77e528f2__SceneActionResultsCallBack*)ret;
    if (obj) {
        ret = 0;
        // refcount = 0 before the vtable and payload are set up
        obj->_refCount = 0;
        *(void**)obj = SceneActionResultsCallBack_vftable;
        *(long long*)&obj->sceneFormID = 0;
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    } else {
        obj = 0;
    }
    oldObj = *slot;
    if (obj != oldObj) {
        // take a reference on the new object before releasing the old one
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        *slot = obj;
        if (oldObj) {
            ret = (unsigned)_InterlockedExchangeAdd((volatile long*)((Struct_1403acca0_oldObj*)oldObj)->unk08, -1);
            if ((int)ret == 1)
                ret = (*(long long (**)(void*, long long))(*(char**)oldObj))(oldObj, 1);
        }
    }
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            return (*(long long (**)(void*, long long))(*(char**)obj))(obj, 1);
    }
    return ret;  // src: GUESS (low)
}

// sub_1403acd90  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::SceneActionResultsCallBack>::SetNext  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403acd90: if (self->+0x58) call obj->vfunc[+0x20](obj); then self->+0x58 = obj
long long ConcreteEventCallbackFactory::SetNext(char* obj /* src: GUESS (low) */) {
    SKD_FN(1403acd90);
    long long vfuncResult;  // src: GUESS (medium) return of the virtual call, only set when the old slot was non-null
    // +0x58 holds the current callback target; the old one is notified before being replaced
    void* previous = this->next;
    if (previous)
        vfuncResult = (*(long long (**)(void*, void*))(*(char**)obj + 0x20))(obj, previous);
    this->next = obj;
    return vfuncResult;  // src: GUESS (low)
}

namespace {
// REFREventCallbacks::IEventCallbackFactory as a factory's destructor sees it; src: SHAPE
struct EventCallbackFactoryBase {
    void* vtbl;
    ~EventCallbackFactoryBase() { REFREventCallbacks_IEventCallbackFactory_dtor((void**)this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
}
namespace {
struct SceneActionResultsCallBackFactory : EventCallbackFactoryBase {
    ~SceneActionResultsCallBackFactory() {
        vtbl = REFREventCallbacks_ConcreteEventCallbackFactory_SceneActionResultsCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((ConcreteEventCallbackFactory*)this);
    }
};
}

// sub_1403acdd0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::SceneActionResultsCallBack>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403acdd0: scalar deleting dtor (vtable 0x141859928, dtors 0x1402feb00/0x1402fe9d0, free 0x60 if a2&1)
// body: MUDCRAB (leaves/EventFactoryDeletingDtor.cpp)
ConcreteEventCallbackFactory* ConcreteEventCallbackFactory::DeletingDtor_SceneActionResultsCallBack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403acdd0);
    ((SceneActionResultsCallBackFactory*)this)->~SceneActionResultsCallBackFactory();
    if (flags & 1)
        SceneActionResultsCallBackFactory::operator delete(this, 0x60);
    return this;
}

// sub_1403ad9a0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::ScenePhaseResultsCallBack>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_1403ad9a0: lazy-init MM alloc of a refcounted 0x18-byte object, swap into *a2 with refcount handoff.
long long ConcreteEventCallbackFactory::Create(long long* out /* src: GUESS (medium) */) {
    SKD_FN(1403ad9a0);
    long long result;  // src: GUESS (medium) (return value, reused as scratch)
    _A0xa86607c4__ScenePhaseResultsCallBack* refObj;  // src: GUESS (medium) (refcounted object, refcount at +0x8)
    long long oldRef;  // src: GUESS (medium) (previous value held in *out)
    // lazy one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    result = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    refObj = (_A0xa86607c4__ScenePhaseResultsCallBack*)result;
    if (refObj) {
        result = 0;
        refObj->_refCount = 0;
        *(void**)refObj = ScenePhaseResultsCallBack_vftable;
        *(long long*)&refObj->sceneFormID = 0;
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
    } else {
        refObj = 0;
    }
    oldRef = *out;
    if ((long long)refObj != oldRef) {
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->_refCount);
        *out = (long long)refObj;
        if (oldRef) {
            unsigned int prevRefs = _InterlockedExchangeAdd((volatile long*)(oldRef + 0x8), -1);  // src: GUESS (medium) (old refcount)
            result = prevRefs;
            if (prevRefs == 1)
                result = (*(long long (**)(void*, int))(*(char**)oldRef))((void*)oldRef, 1);
        }
    }
    // drop the local reference; destroy if it was the last one
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            return (*(long long (**)(void*, int))(*(char**)refObj))(refObj, 1);
    }
    return result;
}

// sub_1403ada90  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::SceneActionResultsCallBack>::SetNext  // src: FO4_PDB (order: between 1403ad400 and 1403adbc0; same size, bytes alike, no other candidate close; FO4 size 64, here 64)
// Stores obj into self+0x58; if the previous value was non-null, first calls obj's vfunc at +0x20.
void ConcreteEventCallbackFactory::SetNext_SceneActionResultsCallBack(void* obj /* src: GUESS (low) */) {
    SKD_FN(1403ada90);
    // Previous value at +0x58 is non-null: call the vfunc on obj before replacing the slot.
    void* previous = this->next;
    if (previous)
        (*(void (**)(void*, void*))(*(char**)obj + 0x20))(obj, previous);
    this->next = obj;
}

namespace {
// REFREventCallbacks::IEventCallbackFactory as a factory's destructor sees it; src: SHAPE
struct EventCallbackFactoryBase {
    void* vtbl;
    ~EventCallbackFactoryBase() { REFREventCallbacks_IEventCallbackFactory_dtor((void**)this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
}
namespace {
struct ScenePhaseResultsCallBackFactory : EventCallbackFactoryBase {
    ~ScenePhaseResultsCallBackFactory() {
        vtbl = REFREventCallbacks_ConcreteEventCallbackFactory_ScenePhaseResultsCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((ConcreteEventCallbackFactory*)this);
    }
};
}

// sub_1403adad0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::ScenePhaseResultsCallBack>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403adad0: ScenePhaseResultsCallBack factory teardown (set vtable, base/member dtors, optional sized free, return this)
// body: MUDCRAB (leaves/EventFactoryDeletingDtor.cpp)
ConcreteEventCallbackFactory* ConcreteEventCallbackFactory::DeletingDtor_ScenePhaseResultsCallBack(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1403adad0);
    ((ScenePhaseResultsCallBackFactory*)this)->~ScenePhaseResultsCallBackFactory();
    if (freeSelf & 1)
        ScenePhaseResultsCallBackFactory::operator delete(this, 0x60);
    return this;
}

// sub_1403e13b0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::StageItemFinishedCallback>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there)
// sub_1403e13b0: init StageItemFinishedCallback (lazy mm alloc), swap into *a2 with refcount release
void ConcreteEventCallbackFactory::Create_StageItemFinishedCallback(void** slot /* src: GUESS (medium) */) {
    SKD_FN(1403e13b0);
    _A0xa5eef477__StageItemFinishedCallback* obj;  // src: GUESS (medium)
    Struct_1403e13b0_prev* prev;  // src: GUESS (medium)
    (void)((void*)this);
    // one-time init of the memory manager singleton
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    _A0xa5eef477__StageItemFinishedCallback* alloc = (_A0xa5eef477__StageItemFinishedCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
    obj = alloc;
    if (alloc) {
        // refcount lives at +8, vtable at +0
        alloc->_refCount = 0;
        *(void**)alloc = StageItemFinishedCallback_vftable;
        _InterlockedIncrement((volatile long*)&obj->_refCount);
    } else {
        obj = 0;
    }
    prev = (Struct_1403e13b0_prev*)*slot;
    if ((char*)obj != (char*)prev) {
        // take a reference for the slot, then release the old occupant
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        *slot = obj;
        if (prev) {
            if (_InterlockedExchangeAdd((volatile long*)&prev->unk08, -1) == 1)
                ((PolymorphicObject*)prev)->DeletingDtor(1);
        }
    }
    // drop the local reference
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}

// sub_1403e14a0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::StageItemFinishedCallback>::SetNext  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403e14a0: if this->[0x58] is set, call a2->vtbl[0x20](a2); then this->[0x58] = a2.
void* ConcreteEventCallbackFactory::SetNext_StageItemFinishedCallback(void* obj /* src: GUESS (medium) */) {
    SKD_FN(1403e14a0);
    Opaque_1403e14a0_result* result;  // src: GUESS (medium)
    void* previous = this->next;
    if (previous)
        result = (Opaque_1403e14a0_result*)(*(void* (**)(void*, void*))(*(char**)obj + 0x20))(obj, previous);
    this->next = obj;
    return result;
}

namespace {
// REFREventCallbacks::IEventCallbackFactory as a factory's destructor sees it; src: SHAPE
struct EventCallbackFactoryBase {
    void* vtbl;
    ~EventCallbackFactoryBase() { REFREventCallbacks_IEventCallbackFactory_dtor((void**)this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
}
namespace {
struct StageItemFinishedCallbackFactory : EventCallbackFactoryBase {
    ~StageItemFinishedCallbackFactory() {
        vtbl = REFREventCallbacks_ConcreteEventCallbackFactory_StageItemFinishedCallback_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((ConcreteEventCallbackFactory*)this);
    }
};
}

// sub_1403e14e0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::StageItemFinishedCallback>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Scalar deleting dtor: set vtable, run base/member dtors, optional sized delete (0x60) when flag bit0 set.
// body: MUDCRAB (leaves/EventFactoryDeletingDtor.cpp)
ConcreteEventCallbackFactory* ConcreteEventCallbackFactory::DeletingDtor_StageItemFinishedCallback(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403e14e0);
    ((StageItemFinishedCallbackFactory*)this)->~StageItemFinishedCallbackFactory();
    if (flags & 1)
        StageItemFinishedCallbackFactory::operator delete(this, 0x60);
    return this;
}

// sub_1403f0e80  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::TopicResultCallBack>::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there)
long long ConcreteEventCallbackFactory::Create_TopicResultCallBack(void** outSlot /* src: GUESS (medium) */) {
    SKD_FN(1403f0e80);
    long long returnValue;  // src: GUESS (medium)
    _A0x7174c251__TopicResultCallBack* newObj;  // src: GUESS (medium)
    Struct_1403f0e80_oldObj* oldObj;  // src: GUESS (medium)
    // one-time init of the memory manager guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    returnValue = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL, 0, 0);  // src: GUESS (low)
    newObj = (_A0x7174c251__TopicResultCallBack*)returnValue;
    if (returnValue) {
        // new object starts with refcount 0, vtable set, then takes one reference
        newObj->_refCount = 0;
        *(void**)newObj = TopicResultCallBack_vftable;
        _InterlockedIncrement((volatile long*)&newObj->_refCount);
    } else {
        newObj = 0;
    }
    oldObj = (Struct_1403f0e80_oldObj*)*outSlot;
    if ((char*)newObj != (char*)oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *outSlot = newObj;
        if (oldObj) {
            // release the previous occupant; destroy it if this was the last reference
            returnValue = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldObj->unk08, -1);
            if ((int)returnValue == 1)
                returnValue = (*(long long (**)(void*, int))(oldObj->unk00))(oldObj, 1);
        }
    }
    if (newObj) {
        // drop the temporary reference taken above
        if (_InterlockedExchangeAdd((volatile long*)&newObj->_refCount, -1) == 1)
            return (*(long long (**)(void*, int))(*(char**)newObj))(newObj, 1);
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1403f0f70  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::TopicResultCallBack>::SetNext  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403f0f70: if (this->[0x58]) result = a2->vfn[0x20](a2); this->[0x58] = a2; return result;
long long ConcreteEventCallbackFactory::SetNext_TopicResultCallBack(void* replacement /* src: GUESS (low) */) {
    SKD_FN(1403f0f70);
    long long result;  // src: GUESS (low)
    // 0x58: callback object slot; the header has no member for it yet
    void* previous = this->next;
    if (previous)
        result = (*(long long (**)(void*, void*))(*(char**)replacement + 0x20))(replacement, previous);
    this->next = replacement;
    return result;
}

namespace {
// REFREventCallbacks::IEventCallbackFactory as a factory's destructor sees it; src: SHAPE
struct EventCallbackFactoryBase {
    void* vtbl;
    ~EventCallbackFactoryBase() { REFREventCallbacks_IEventCallbackFactory_dtor((void**)this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
}
namespace {
struct TopicResultCallBackFactory : EventCallbackFactoryBase {
    ~TopicResultCallBackFactory() {
        vtbl = REFREventCallbacks_ConcreteEventCallbackFactory_TopicResultCallBack_vftable;
        REFREventCallbacks_IEventCallbackFactory_UnregisterFactory((ConcreteEventCallbackFactory*)this);
    }
};
}

// sub_1403f0fb0  name: REFREventCallbacks::ConcreteEventCallbackFactory<`anonymous namespace'::TopicResultCallBack>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of REFREventCallbacks::IEventCallbackFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1403f0fb0: REFREventCallbacks TopicResultCallBack factory dtor; optional sized delete (0x60) when flag bit0 set.
// body: MUDCRAB (leaves/EventFactoryDeletingDtor.cpp)
ConcreteEventCallbackFactory* ConcreteEventCallbackFactory::DeletingDtor_TopicResultCallBack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403f0fb0);
    ((TopicResultCallBackFactory*)this)->~TopicResultCallBackFactory();
    if (flags & 1)
        TopicResultCallBackFactory::operator delete(this, 0x60);
    return this;
}
