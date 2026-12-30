// hkFloatParseUtil -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkFloatParseUtil/hkFloatParseUtil.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkFloatParseUtil {
    static SKD_METHOD uint32_t getFloatType(float number /* src: GUESS (high) */);  // sub_140cc1a60
};
