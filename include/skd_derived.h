// skd_derived.h -- the derived object a base sub-object pointer belongs to. OUR code, GPL-3.0-or-later.
//
// An adjustor thunk (and any function that a secondary vtable calls) receives `this` as a pointer to a base
// sub-object B of the derived class D, at B's offset inside D. Retail moves it back with `sub rcx, OFF`:
//
//     extern "C" void* sub_140146428(BGSEquipType* self, unsigned int flags) {   // AlchemyItem: BGSEquipType at 0x100
//         return sub_1401464a0(SKD_DERIVED(AlchemyItem, self), flags);
//     }
//
// static_cast<D*>(b) would add a null check (retail has none; MSVC adds one to `&static_cast<D&>(*b)` too). The
// offset is the compiler's own: a static_cast of a non-null constant D*, folded at compile time, so a wrong base
// offset in our headers changes the object code (the typing tools' identity gate catches it), never silently.
// A macro, not an inline function: MSVC keeps an unreferenced COMDAT copy of every instantiated inline template in the
// object, and the typing tools require identical objects.
#pragma once

#define SKD_DERIVED(D, b) \
    ((D*)((char*)(b) - ((char*)static_cast<decltype(&*(b))>((D*)0x1000) - (char*)0x1000)))
