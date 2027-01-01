// second_base.h -- from a base part back to the whole object. OUR code, GPL-3.0-or-later.
//
// A virtual function that belongs to the second (or a later) base class of an object gets a `this` that points at the part
// of that base, not at the start of the object. The compiler corrects that itself in a real override; a method that is
// written as an ordinary one has to do it by hand, in the first line of its body:
//
//     const WholeObject<BGSSoundOutput, 0x20> self(this);  // called through the BSISoundOutputModel part at 20
//
// From there on `self` is used like a BGSSoundOutput* and its fields have their real names. The offset is the one in the
// vtable of that base. It is taken off at every use and not once in advance, as the compiler does it for an override.
// For the small functions that only pass the call on, skd_derived.h has a macro.
#pragma once

template <class Whole, unsigned kOffset>
class WholeObject {
public:
    __forceinline explicit WholeObject(void* basePart) : basePart(basePart) {}

    __forceinline Whole* operator->() const { return (Whole*)((char*)basePart - kOffset); }
    __forceinline Whole& operator*() const { return *(Whole*)((char*)basePart - kOffset); }
    __forceinline operator Whole*() const { return (Whole*)((char*)basePart - kOffset); }
    template <class Other>
    __forceinline explicit operator Other*() const { return (Other*)operator Whole*(); }  // a real base class: the part of that base
    __forceinline explicit operator long long() const { return (long long)basePart - kOffset; }

    // `&self` would be the address of this helper, which holds the address of the base part: take a real pointer first
    void operator&() const = delete;

private:
    void* const basePart;
};
