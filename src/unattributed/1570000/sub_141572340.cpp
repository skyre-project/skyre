// name: UnknownClass::~UnknownClass  // src: GUESS (confidence: low) (releases refcounted +0x50, destroys member +0x28, then tail-calls a base-style cleanup; a destructor)
#include "types/Struct_141572340.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_141572340: releases refcounted ptr at +0x50, runs member dtor at +0x28, tail-calls sub_14158ec50.
extern "C" void sub_14158f4c0(void* p);
extern "C" void sub_14158ec50(Struct_141572340* p);

extern "C" void sub_141572340(Struct_141572340* self /* src: GUESS (medium) */) {
    try {
        NiRefObject* refCounted = (NiRefObject*)self->unk50;  // src: GUESS (medium) [retyped refCounted -> NiRefObject: GUESS (confidence: low), read off the code]
        // drop the reference held at +0x50; slot 1 of its vtable runs when the count reaches zero
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
        sub_14158f4c0(&self->unk28[0]);
        sub_14158ec50(self);
    } catch (...) {
        throw;
    }
}
