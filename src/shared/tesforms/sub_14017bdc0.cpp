// name: NiPointer<BSHandleRefObject>::operator=  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; NiPointer<BSHandleRefObject>::operator=: takes a reference to the new object, drops the old one and stores the pointer; the handle manager keeps its objects with it)
// sub_14017bdc0 -- counted-pointer assignment: if the held pointer differs, add-ref the new one
// (atomic inc at +8), store it, then release the old (last ref calls vslot 1). Returns the holder.
#include "types/BSHandleRefObject.h"
#include <intrin.h>

namespace {
// Struct_14017bdc0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017bdc0_holder {
    void* handleRefObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017bdc0_holder) == 0x8, "Struct_14017bdc0_holder layout");
}
extern "C" long long** sub_14017bdc0(Struct_14017bdc0_holder* holder /* src: GUESS (medium) */, BSHandleRefObject* newObj /* src: GUESS (medium) */) {
    BSHandleRefObject* old = (BSHandleRefObject*)holder->handleRefObject;  // src: GUESS (high) previously held pointer
    if (old != newObj) {
        if (newObj) _InterlockedIncrement((long*)&newObj->_refCount);  // add-ref new object before storing
        holder->handleRefObject = newObj;
        if (old && ((_InterlockedExchangeAdd((long*)&old->_refCount, -1) - 1) & 0x3ff) == 0)
            ((void (*)(void*))(*(BSHandleRefObject_vtbl**)old)->DeleteThis)(old);  // last reference: call vslot 1
    }
    return (long long**)holder;  // src: GUESS (low)
}
