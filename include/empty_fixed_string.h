// empty_fixed_string.h -- BSFixedString variables that start with the game's empty string, kept for the whole run: made on the
// first use, released when the game ends.
// (our file, GPL-3.0-or-later)
#pragma once
#include "skd.h"

extern "C" void* SKD_BY_ADDRESS(14017eed0)() throw(...);                             // BSFixedString::QEmptyString
extern "C" void* SKD_BY_ADDRESS(140eb1040)(void* string, const void* source) throw(...);  // BSFixedString(const BSFixedString&)
extern "C" void SKD_BY_ADDRESS(140eb1100)(void* string);                              // ~BSFixedString

// `static StaticEmptyString text;`: a BSFixedString without arguments.
struct StaticEmptyString {
    char* data;
    __forceinline StaticEmptyString() { SKD_BY_ADDRESS(140eb1040)(&data, SKD_BY_ADDRESS(14017eed0)()); }
    __forceinline ~StaticEmptyString() { SKD_BY_ADDRESS(140eb1100)(&data); }
};

// The empty string that many functions share to clear a string or to compare with.
// src: GUESS (confidence: medium) for the name (what it is used for)
__forceinline char** SharedEmptyString() {
    static StaticEmptyString empty;
    return &empty.data;
}
