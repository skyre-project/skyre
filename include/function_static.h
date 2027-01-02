// function_static.h -- the objects a function keeps in a `static` variable: made on the first call, destroyed when the game
// ends. The compiler writes the check for the first call and registers the destructor.
//     static StaticObject<0x10, BSWin32AwardsSystemUtility_ctor, BSWin32AwardsSystemUtility_dtor> utility;
// (our file, GPL-3.0-or-later)
#pragma once
#include <stddef.h>

// An object of a class whose constructor and destructor are functions known by address. Declare the constructor with
// throw(...) where the original has to unlock the variable when it fails.
template <size_t kBytes, void (*kConstruct)(void*), void (*kDestroy)(void*)> struct StaticObject {
    alignas(8) unsigned char bytes[kBytes];
    __forceinline StaticObject() { kConstruct(this); }
    __forceinline ~StaticObject() { kDestroy(this); }
};

// An object without fields: the constructor sets its virtual table, the destructor that of the base class. An object WITH
// fields derives from it and lists them: functions elsewhere reach them through the returned pointer, and the code of the
// function that owns the object doesn't show its size.
template <char* kTable, char* kBaseTable = kTable> struct StaticInterface {
    const void* vtable;
    constexpr StaticInterface() : vtable(kTable) {}
    __forceinline ~StaticInterface() { vtable = kBaseTable; }
};

// The same for a virtual table that has no name of its own: it starts kOffset bytes behind a named place.
template <char* kPlace, int kOffset, char* kBaseTable> struct StaticInterfaceAt {
    const void* vtable;
    constexpr StaticInterfaceAt() : vtable(kPlace + kOffset) {}
    __forceinline ~StaticInterfaceAt() { vtable = kBaseTable; }
};

// The same for a class whose constructor runs at the first call.
template <char* kTable, char* kBaseTable = kTable> struct StaticImplementation {
    const void* vtable;
    __forceinline StaticImplementation() { vtable = kTable; }
    __forceinline ~StaticImplementation() { vtable = kBaseTable; }
};
