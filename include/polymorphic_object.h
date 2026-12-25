// polymorphic_object.h -- an object of which the code at hand only knows that its class has a virtual destructor.
// OUR code, GPL-3.0-or-later.
//
// Slot 0 of a class whose first virtual function is its destructor is the compiler's "deleting destructor": it destroys the
// object and, when bit 0 of the flags is set, frees its memory. `delete object;` compiles to DeletingDtor(1) behind a null test.
// Retail calls it without the test where it was inlined after a reference count reached zero, which `delete` cannot express, so
// the call is written out:
//
//     if (_InterlockedDecrement(&count) == 0)
//         ((PolymorphicObject*)object)->DeletingDtor(1);
//
// Used by our tools where no evidence names the class (or the class is known and only its destructor is called).
#pragma once

struct PolymorphicObject {  // src: GUESS (confidence: medium) (the name is ours; the slot and its flags are what the compiler emits for a virtual destructor)
    virtual void* DeletingDtor(int flags);  // slot 000: bit 0 = free the memory; returns the address of the object, as the compiler emits it
};

// The same slot for the places that keep the call's own signature (another width of the flags, no result).
struct PolymorphicObject_vtbl {
    /* 000 */ void* DeletingDtor;
};
