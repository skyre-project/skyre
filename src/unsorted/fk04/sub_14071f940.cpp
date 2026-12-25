// name: SetRefCountedFieldF8  // src: GUESS (confidence: medium) (swaps refcounted pointer at +0xF8 with *a2, incrementing new, decrementing old and deleting on zero)
// Assigns refcounted object at +0xF8 from *a2, updating refcounts at +0x8 and deleting on zero.
#include "types/PathingRequest.h"
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};
}

extern "C" void sub_14071f940(PathingRequest* pathingRequest, RefObj** a2) {
    RefObj* next = *a2;
    RefObj* prev = (RefObj*)pathingRequest->defaultParameters;
    if (next != prev) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        *(RefObj**)&pathingRequest->defaultParameters = next;
        if (prev) {
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1)
                ((PolymorphicObject*)prev)->DeletingDtor(1);
        }
    }
}
