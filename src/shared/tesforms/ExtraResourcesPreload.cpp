// ExtraResourcesPreload: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraResourcesPreload.h
#include "polymorphic_object.h"
#include "types/ExtraResourcesPreload.h"
#include <intrin.h>
#include "types/IOTask.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTask;
struct BSTaskManager;

namespace {
// Struct_140184d90_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184d90_heldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140184d90_heldRef) == 0x10, "Struct_140184d90_heldRef layout");
}

namespace {
// Struct_140184d90_resourceRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140184d90_resourceRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140184d90_resourceRef) == 0x10, "Struct_140184d90_resourceRef layout");
}
extern "C" void BSTaskManager_CancelTask(BSTaskManager* self, BSTask* task, void* p3, unsigned long long p4);  // 140fc2e10
extern "C" char DAT_1417ed470[];
extern "C" char DAT_1417e5f20[];
extern "C" long long DAT_14331f570;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}
extern "C" char vtbl_1417ed470[];

// sub_140184d90  name: ExtraResourcesPreload::~ExtraResourcesPreload  // src: GUESS (confidence: medium) (vtable reset to base then derived, refcounted release of owned field at +0x10, destructor shape; cla)
void** ExtraResourcesPreload::Destruct() {
    SKD_FN(140184d90);
    ((void**)this)[0] = ExtraResourcesPreload_vftable;
    IOTask* resource = (IOTask*)(((void**)this)[2]);  // src: GUESS (medium)
    if (resource) {
        BSTaskManager_CancelTask((BSTaskManager*)pIOManager, resource, 0, 0);
        Struct_140184d90_resourceRef* resourceRef = (Struct_140184d90_resourceRef*)((void**)this)[2];  // src: GUESS (medium)
        if (resourceRef) {
            ((void**)this)[2] = 0;
            // release the owned reference; destroy when the count drops to zero
            if (_InterlockedExchangeAdd((volatile long*)&resourceRef->refCount, -1) == 1)
                ((PolymorphicObject*)resourceRef)->DeletingDtor(1);
        }
    }
    // release the trailing held reference, if any
    Struct_140184d90_heldRef* heldRef = (Struct_140184d90_heldRef*)((void**)this)[2];  // src: GUESS (medium)
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) == 1)
        ((PolymorphicObject*)heldRef)->DeletingDtor(1);
    ((void**)this)[0] = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018f850  name: ExtraResourcesPreload::~ExtraResourcesPreload  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraResourcesPreload())
// ExtraResourcesPreload scalar-deleting dtor: releases +0x10 ref, resets vptr to BSExtraData, optional free.
ExtraResourcesPreload* ExtraResourcesPreload::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(14018f850);
    *(void**)this = ExtraResourcesPreload_vftable;
    RefObj* refCounted = (RefObj*)this->queuedHandles;  // src: GUESS (medium)
    if (refCounted) {
        ((void (*)(long long, RefObj*, unsigned long long))BSTaskManager_CancelTask)(pIOManager, refCounted, 0ull);
        refCounted = (RefObj*)this->queuedHandles;
        if (refCounted) {
            // drop the held reference; destroy the object when the count hits zero
            this->queuedHandles = nullptr;
            if (_InterlockedExchangeAdd(&refCounted->rc, -1) == 1)
                ((PolymorphicObject*)refCounted)->DeletingDtor(1);
        }
    }
    refCounted = (RefObj*)this->queuedHandles;
    if (refCounted && _InterlockedExchangeAdd(&refCounted->rc, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    *(void**)this = BSExtraData_vftable;
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140184d70  name: ExtraResourcesPreload::ExtraResourcesPreload  // src: GUESS (confidence: high) (writes vtable at self[0], zeroes two fields, returns self; header comment says ctor)
// ExtraResourcesPreload ctor
ExtraResourcesPreload* ExtraResourcesPreload::Construct_140184d70() {
    SKD_FN(140184d70);
    void** self = (void**)this;
    self[0] = vtbl_1417ed470;
    self[1] = 0;
    self[2] = 0;
    return (ExtraResourcesPreload*)self;
}
