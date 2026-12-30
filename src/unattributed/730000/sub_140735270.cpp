// name: BSTSmartPointer::operator=  // src: GUESS (confidence: low) (refcount inc new, dec old, destroy at zero)
#include "types/Struct_14017be10.h"
#include "types/NiRefObject.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_140735270_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735270_newObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140735270_newObj) == 0x2C, "Struct_140735270_newObj layout");
}

namespace {
// Struct_140735270_oldCtrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735270_oldCtrl {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140735270_oldCtrl) == 0x10, "Struct_140735270_oldCtrl layout");
}

namespace {
// Struct_140735270_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735270_oldObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140735270_oldObj) == 0x28, "Struct_140735270_oldObj layout");
}

namespace {
// Struct_140735270_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735270_s {
    void* sourceRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140735270_s) == 0x8, "Struct_140735270_s layout");
}

extern "C" Struct_14017be10* sub_140735270(Struct_14017be10* t /* src: GUESS (medium) */, Struct_140735270_s* s /* src: GUESS (medium) */) {
    Struct_140735270_newObj* newObj = (Struct_140735270_newObj*)s->sourceRef;  // src: GUESS (medium) (source pointer value)
    Struct_140735270_oldObj* oldObj = (Struct_140735270_oldObj*)t->reference;  // src: GUESS (medium) (previous destination value)
    if ((char*)oldObj != (char*)newObj) {
        // take a reference on the new object
        if (newObj) _InterlockedIncrement((volatile long*)&newObj->refCount);
        *(void**)&t->reference = newObj;
        if (oldObj) {
            // release the old object; the block at +0x20 holds its refcount
            Struct_140735270_oldCtrl* oldCtrl = (Struct_140735270_oldCtrl*)&oldObj->handleRefObject;  // src: GUESS (medium) (control block at +0x20)
            if (((_InterlockedExchangeAdd((volatile long*)&oldCtrl->refCount, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const NiRefObject_vtbl**)oldCtrl)->DeleteThis)(oldCtrl);
        }
    }
    return t;
}
