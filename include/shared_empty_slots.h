// Empty pointers that functions keep as statics and that were inlined into more than one place: one object each.
#pragma once
#include "ni_pointer.h"

// the empty entry of the particle emitters' object arrays
__forceinline NiRefObject* EmptyGrowSlot() {
    static ni::Pointer<NiRefObject> empty;
    return empty.object;
}

__forceinline NiRefObject* EmptySetAtSlot() {
    static ni::Pointer<NiRefObject> empty;
    return empty.object;
}

__forceinline NiRefObject* EmptyAddSlot() {
    static ni::Pointer<NiRefObject> empty;
    return empty.object;
}

// the empty entry of the controller sequence arrays
__forceinline NiRefObject* EmptySequenceSlot() {
    static ni::Pointer<NiRefObject> empty;
    return empty.object;
}
