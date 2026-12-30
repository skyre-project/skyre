// name: BSTSmartPointer<BSResource::CacheDrive::Task,BSTSmartPointerIntrusiveRefCount>::operator=  // src: FO4_PDB (order: between 14063cab0 and 14063ccb0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 59, here 68)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_14063cb50_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063cb50_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063cb50_oldObj) == 0x10, "Struct_14063cb50_oldObj layout");
}

namespace {
// Struct_14063cb50_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063cb50_newObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063cb50_newObj) == 0xC, "Struct_14063cb50_newObj layout");
}

namespace {
// Struct_14063cb50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063cb50_slot {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSResource::CacheDrive::Task,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_14063cb50_slot) == 0x8, "Struct_14063cb50_slot layout");
}

// Smart-pointer assign: retain new (+8 refcount), store, release old via vtbl[0](obj,1) on last ref; returns this.
extern "C" void* sub_14063cb50(Struct_14063cb50_slot* slot /* src: GUESS (high) */, Struct_14063cb50_newObj* newObj /* src: GUESS (high) */) {
    void* oldObj = slot->ptr;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        slot->ptr = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_14063cb50_oldObj*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return slot;  // src: GUESS (low)
}
