// A BSFixedString that a function keeps for the whole run: `static StaticFixedName name("Target");`.
// It is made on the first call and released when the game ends.
#pragma once

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text) throw(...);  // 140eb0f90: BSFixedString(const char*)
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: releases a BSFixedString

struct StaticFixedName {
    char* data;
    __forceinline StaticFixedName(const char* text) { BSFixedString_ctor_b0f90(&data, text); }
    __forceinline ~StaticFixedName() { BSFixedString_Release(&data); }
};
