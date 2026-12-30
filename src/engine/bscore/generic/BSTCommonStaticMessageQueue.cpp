// BSTCommonStaticMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTCommonStaticMessageQueue.h
#include "polymorphic_object.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc3dc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc3dc0_this {
    unsigned char _pad_0[0x410];
    int count;  // 410  src: GUESS (medium)
    unsigned char _pad_414[0x4];
    unsigned int headIndex;  // 418  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3dc0_this) == 0x41C, "Struct_140bc3dc0_this layout");
}

namespace {
// Struct_140bc3dc0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc3dc0_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3dc0_newRef) == 0xC, "Struct_140bc3dc0_newRef layout");
}

namespace {
// Struct_140bc3dc0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc3dc0_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bc3dc0_oldRef) == 0x10, "Struct_140bc3dc0_oldRef layout");
}

namespace {
// Struct_140bc3dc0_slotRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc3dc0_slotRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bc3dc0_slotRef) == 0x10, "Struct_140bc3dc0_slotRef layout");
}

namespace {
// Struct_140bc3dc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc3dc0_slot {
    unsigned char _pad_0[0x10];
    void* manager;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc3dc0_slot) == 0x18, "Struct_140bc3dc0_slot layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a057b0[];

// sub_140bc3bd0  name: BSTCommonStaticMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount>,128>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager>> scalar deleting dtor: set vtable, free if DL&1.
BSTCommonStaticMessageQueue* BSTCommonStaticMessageQueue::DeletingDtor_BSTSmartPointer(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140bc3bd0);
    *(void**)this = BSTMessageQueue_BSTSmartPointer_BSAnimationGraphManager_BSTSmartPointerIntrusiveRe_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x420);
    return this;  // src: GUESS (low)
}

// sub_140bc3dc0  name: BSTCommonStaticMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount>,128>::PopInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSTCommonMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the name our header has for it from CommonLib; LE: DoTryPop)
unsigned int BSTCommonStaticMessageQueue::PopInternal_BSAnimationGraphManager(void** outRef /* src: GUESS (medium) */) {
    SKD_FN(140bc3dc0);
    int count = ((Struct_140bc3dc0_this*)this)->count;  // src: GUESS (medium)
    bool wasNonEmpty = count != 0;  // src: GUESS (medium)
    if (!count)
        return (unsigned int)(bool)(false);
    Struct_140bc3dc0_slot* slot = (Struct_140bc3dc0_slot*)(&((unsigned long long*)this)[(unsigned long long)(((Struct_140bc3dc0_this*)this)->headIndex)]);  // src: GUESS (medium)
    Struct_140bc3dc0_oldRef* oldRef = (Struct_140bc3dc0_oldRef*)*outRef;  // src: GUESS (medium)
    Struct_140bc3dc0_newRef* newRef = (Struct_140bc3dc0_newRef*)slot->manager;  // src: GUESS (medium)
    if (newRef != *outRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        *outRef = newRef;
        // drop the reference previously held by outRef; destroy on last release
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    Struct_140bc3dc0_slotRef* slotRef = (Struct_140bc3dc0_slotRef*)slot->manager;  // src: GUESS (medium)
    if (slotRef) {
        // release the slot's own reference; destroy on last release
        if (_InterlockedExchangeAdd((volatile long*)&slotRef->refCount, -1) == 1)
            ((PolymorphicObject*)slotRef)->DeletingDtor(1);
    }
    unsigned int nextHead = (((Struct_140bc3dc0_this*)this)->headIndex + 1) & 0x7F;  // src: GUESS (medium)
    --((Struct_140bc3dc0_this*)this)->count;
    ((Struct_140bc3dc0_this*)this)->headIndex = nextHead;
    return (unsigned int)(bool)(wasNonEmpty);
}
