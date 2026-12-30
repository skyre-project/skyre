// TESScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESScript.h
#include "types/TESScript.h"
// sub_14032e0f0 -- true when the string is an optionally '-'-prefixed run of ASCII digits (a lone "-" or null fails).
namespace {
// Struct_14032e0f0_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032e0f0_str {
    unsigned char firstChar;                // 00  src: GUESS (medium)
    unsigned char nextChar;                // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_14032e0f0_str) == 0x8, "Struct_14032e0f0_str layout");
}

// sub_14032e0f0  name: TESScript::IsAnInteger  // src: FO4_PDB (TESScript::IsAnInteger, exact hash of the masked bytes, unique on both sides)
// sub_14032e0f0 -- true when the string is an optionally '-'-prefixed run of ASCII digits (a lone "-" or null fails).
// static
unsigned char TESScript::IsAnInteger(void* str__p) {
    SKD_FN(14032e0f0);
    const Struct_14032e0f0_str* str /* src: GUESS (high) */ = (const Struct_14032e0f0_str*)str__p;
    if (!str) return 0;
    unsigned char first = str->firstChar;  // src: GUESS (high)
    if ((unsigned char)(first - 0x30) > 9 && first != 0x2d) return 0;
    unsigned char ch = str->nextChar;  // src: GUESS (medium)
    if (!ch && first == 0x2d) return 0;  // lone '-' has no digits
    const unsigned char* cursor = (const unsigned char*)str + 2;  // src: GUESS (medium)
    unsigned char allDigits = 1;  // src: GUESS (medium)
    do {
        if (!ch) break;
        bool isDigit = (unsigned char)(ch - 0x30) <= 9;  // src: GUESS (medium)
        ch = *cursor;
        if (!isDigit) allDigits = 0;
        ++cursor;
    } while (allDigits);
    return allDigits;  // src: GUESS (low)
}

// sub_14032e150  name: TESScript::IsAFloat  // src: FO4_PDB (TESScript::IsAFloat, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14032e150: numeric string validation (leading '-'/'0'-'9'/'.', digits and non-consecutive '.')
// static
bool TESScript::IsAFloat(const char* numString /* src: GUESS (medium) */) {
    SKD_FN(14032e150);
    if (!numString)
        return false;

    char ch = *numString;
    if ((ch < '0' || ch > '9') && ch != '-' && ch != '.')
        return false;

    char digit = numString[1];
    if (!digit && (ch == '-' || ch == '.'))
        return false;

    bool valid = true;
    bool hasDot = (ch == '.');
    const char* p = numString + 2;

    while (digit && valid) {
        if ((digit >= '0' && digit <= '9') || (digit == '.' && !hasDot)) {
            hasDot = (digit == '.');
            digit = *p++;
        } else {
            valid = false;
        }
    }

    return valid;
}
