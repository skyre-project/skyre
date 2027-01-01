// A BSFixedString that a function keeps for the whole run: `static StaticFixedName name("Target");`.
// It is made on the first call and released when the game ends.
#pragma once
#include "skd.h"

extern "C" void* SKD_BY_ADDRESS(140eb0f90)(void* string, const char* text) throw(...);  // BSFixedString(const char*)
extern "C" void* SKD_BY_ADDRESS(140eb1040)(void* string, const void* source) throw(...);  // BSFixedString(const BSFixedString&)
extern "C" void SKD_BY_ADDRESS(140eb1100)(void* string);                                 // ~BSFixedString

struct StaticFixedName {
    char* data;
    __forceinline StaticFixedName() : data(nullptr) {}  // starts empty, filled by the function
    __forceinline StaticFixedName(const char* text) { SKD_BY_ADDRESS(140eb0f90)(&data, text); }
    __forceinline StaticFixedName(const StaticFixedName& other) { SKD_BY_ADDRESS(140eb1040)(&data, &other); }
    __forceinline ~StaticFixedName() { SKD_BY_ADDRESS(140eb1100)(&data); }
};
