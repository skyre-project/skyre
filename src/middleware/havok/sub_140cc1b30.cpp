// name: hkFloatParseUtil::calcFloatText  // src: FO4_PDB (hkFloatParseUtil::calcFloatText, exact hash of the masked bytes, unique on both sides)
// Writes a number as text; infinite numbers and the like have names.
#include "havok_string_buf.h"
#include "global_names.h"

extern "C" int hkFloatParseUtil_getFloatType(float number);  // 140cc1a60: getFloatType
extern "C" void hkStringBuf_assign(hkStringBuf* self, const char* text);  // 140aad6c0: hkStringBuf::operator=
extern "C" const char* const DAT_141a1edc8[5];  // the names of the special numbers

extern "C" void sub_140cc1b30(float number, hkStringBuf* text) {
    constexpr int kOrdinary = 5;
    const int type = hkFloatParseUtil_getFloatType(number);
    if (type == kOrdinary)
        hkStringBuf_printf(text, "%g", (double)number);
    else
        hkStringBuf_assign(text, kSpecialFloatNames[type]);
}
