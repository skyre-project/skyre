// name: BSTSmartPointer::operator=  // src: GUESS (confidence: low) (refcount inc new, dec old, destroy at zero)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
struct TESObjectREFR;
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_140735270_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140735270_s {
    void* sourceRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140735270_s) == 0x8, "Struct_140735270_s layout");
}

extern "C" TESObjectREFR** sub_140735270(TESObjectREFR** t /* src: GUESS (medium) */, Struct_140735270_s* s /* src: GUESS (medium) */) {
    TESObjectREFR* newObj = (TESObjectREFR*)s->sourceRef;  // src: GUESS (medium) (source pointer value)
    TESObjectREFR* oldObj = *t;  // src: GUESS (medium) (previous destination value)
    if ((char*)oldObj != (char*)newObj) {
        // take a reference on the new object
        if (newObj) _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *(void**)&*t = newObj;
        if (oldObj) {
            // release the old object; the block at +0x20 holds its refcount
            CountedObject* oldCtrl = (CountedObject*)&static_cast<BSHandleRefObject&>(*oldObj);  // src: GUESS (medium) (control block at +0x20)
            if (((_InterlockedExchangeAdd((volatile long*)&oldCtrl->refCount, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const NiRefObject_vtbl**)oldCtrl)->DeleteThis)(oldCtrl);
        }
    }
    return t;
}
