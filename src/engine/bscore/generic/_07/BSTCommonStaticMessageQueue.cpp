// BSTCommonStaticMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTCommonStaticMessageQueue.h
#include "polymorphic_object.h"
#include "types/bgs__saveload__Request.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14062e920_this_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14062e920_this_h {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14062e850_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14062e850_this_el {
    unsigned char entries[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14062e920_newRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14062e920_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14062e850_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062e850_this {
    unsigned char _pad_0[0x50];
    unsigned int count;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    unsigned int headIndex;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e850_this) == 0x5C, "Struct_14062e850_this layout");
}

namespace {
// Struct_14062e850_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062e850_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e850_newRef) == 0x10, "Struct_14062e850_newRef layout");
}

namespace {
// Struct_14062e920_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062e920_this {
    unsigned char _pad_0[0x50];
    unsigned int count;                 // 50  src: GUESS (medium)
    unsigned int tailIndex;                 // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e920_this) == 0x58, "Struct_14062e920_this layout");
}

namespace {
// Struct_14062e850_ringSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062e850_ringSlot {
    unsigned char _pad_0[0x10];
    void* request;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e850_ringSlot) == 0x18, "Struct_14062e850_ringSlot layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14190ac58[];

// sub_14062dcd0  name: BSTMessageQueue<bgs::saveload::Request>::~BSTMessageQueue  // src: GUESS (confidence: medium) (writes vtable pointer, conditionally frees 0x60-byte object when flags bit 0 set)
// sub_14062dcd0: BSTMessageQueue<bgs::saveload::Request> scalar deleting dtor (sets vptr; if flags&1 sized-delete 0x60)
BSTCommonStaticMessageQueue* BSTCommonStaticMessageQueue::Destruct_14062dcd0(char flags /* src: GUESS (high) */) {
    SKD_FN(14062dcd0);
    *((void**)this) = BSTMessageQueue_saveload_Request_BSTSmartPointerIntrusiveRefCount_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60u);
    return this;  // src: GUESS (low)
}

// sub_14062e850  name: BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount>,8>::PopInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSTCommonMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >; the name our header has for it from CommonLib; LE: DoTryPop)
// Ring-buffer slot swap: retain slot into *out, release old *out, advance ring index, decrement count; returns count!=0.
unsigned int BSTCommonStaticMessageQueue::PopInternal_Request(void** outRef /* src: GUESS (medium) */) {
    SKD_FN(14062e850);
    unsigned entryCount = ((Struct_14062e850_this*)this)->count;  // src: GUESS (medium)
    bool hadEntries = entryCount != 0;  // src: GUESS (medium)
    if (!entryCount)
        return 0;
    size_t ringIndex = ((Struct_14062e850_this*)this)->headIndex;  // src: GUESS (medium)
    Struct_14062e850_ringSlot* ringSlot = (Struct_14062e850_ringSlot*)&((Struct_14062e850_this_el*)this)[ringIndex];  // src: GUESS (medium)
    bgs__saveload__Request* oldRef = (bgs__saveload__Request*)*outRef;  // src: GUESS (medium) [retyped oldRef -> bgs__saveload__Request: GUESS (confidence: medium), read off the code]
    void* newRef = ringSlot->request;  // src: GUESS (medium)
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)((Struct_14062e850_newRef*)newRef)->refCount);
        *outRef = newRef;
        // release the previously held reference; destroy it when the last one goes
        if (oldRef && _InterlockedDecrement((volatile long*)&oldRef->_refCount) == 0)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    bgs__saveload__Request* slotRef = (bgs__saveload__Request*)ringSlot->request;  // src: GUESS (medium) [retyped slotRef -> bgs__saveload__Request: GUESS (confidence: medium), read off the code]
    if (slotRef) {
        if (_InterlockedExchangeAdd((volatile long*)&slotRef->_refCount, -1) == 1)
            ((PolymorphicObject*)slotRef)->DeletingDtor(1);
    }
    unsigned nextIndex = (((Struct_14062e850_this*)this)->headIndex + 1) & 7;  // src: GUESS (medium)
    --*(int*)&((Struct_14062e850_this*)this)->count;
    ((Struct_14062e850_this*)this)->headIndex = nextIndex;
    return (unsigned int)(bool)(hadEntries);
}

// sub_14062e920  name: BSTCommonStaticMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount>,8>::PushInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of BSTCommonMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >; the name our header has for it from CommonLib; LE: DoTryPush)
unsigned int BSTCommonStaticMessageQueue::PushInternal(char** newRef /* src: GUESS (medium) */) {
    SKD_FN(14062e920);
    unsigned n = ((Struct_14062e920_this*)this)->count;  // src: GUESS (medium)
    if (n >= 8)
        return (unsigned int)(bool)(false);
    ((char**)((Struct_14062e920_this_h*)this)->entries)[((Struct_14062e920_this*)this)->tailIndex] = *newRef;
    if (*newRef)
        _InterlockedIncrement((volatile long*)&((Struct_14062e920_newRef*)(*newRef))->refCount[0]);
    unsigned h = (((Struct_14062e920_this*)this)->tailIndex + 1) & 7;  // src: GUESS (medium)
    ++((Struct_14062e920_this*)this)->count;
    ((Struct_14062e920_this*)this)->tailIndex = h;
    return (unsigned int)(bool)(n < 8);
}
