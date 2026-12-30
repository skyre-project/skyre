// name: BSTSmartPointer<TESObjectREFR>::operator=  // src: GUESS (confidence: medium) (intrusive assign on TESObjectREFR; addref new, release old via NiRefObject DeleteThis)
// sub_14017be10 -- intrusive smart-pointer assign: addref the new object (dword at +0x28), store, release the old one's
// sub-object at +0x20 (low 10 bits of its count hit zero -> vtbl[1]).
#include "types/BSHandleRefObject.h"
#include "types/Struct_14017be10.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
extern "C" long long* sub_14017be10(Struct_14017be10* self, TESObjectREFR* newObj /* src: GUESS (medium) */) {
    TESObjectREFR* oldObj = (TESObjectREFR*)self->reference;  // src: GUESS (medium)
    if (oldObj != newObj) {
        if (newObj != 0) _InterlockedIncrement((volatile long*)&newObj->_refCount);
        self->reference = (long long)newObj;
        if (oldObj != 0) {
            BSHandleRefObject* subObj = &static_cast<BSHandleRefObject&>(*oldObj);  // src: GUESS (medium)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&subObj->_refCount, -1);  // src: GUESS (medium)
            if (((prevCount - 1) & 0x3ff) == 0) ((NiRefObject*)subObj)->DeleteThis();
        }
    }
    return (long long*)self;
}
