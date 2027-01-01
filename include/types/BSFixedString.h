// BSFixedString -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BSFixedString.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStringPool__Entry;  // classhdr: method type
struct BSFixedString {
    SKD_METHOD void** Construct_140eb1040(void* const* src /* src: GUESS (high) */); // sub_140eb1040
    SKD_METHOD long long* Construct_140eb1090(BSStringPool__Entry* src /* src: GUESS (high) */); // sub_140eb1090
    SKD_METHOD char** sub_140eb11e0(char** other /* src: GUESS (high) */); // sub_140eb11e0
    SKD_METHOD void* Construct_14019a7d0();             // sub_14019a7d0
    __declspec(noinline) void* Construct_1401f3330();             // sub_1401f3330
    SKD_METHOD char** Construct_14034c4c0(const char* str /* src: GUESS (high) */); // sub_14034c4c0
    static __declspec(noinline) void* QEmptyString();             // sub_140cdb420
};
