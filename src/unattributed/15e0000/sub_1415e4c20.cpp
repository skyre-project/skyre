// name: BSString_CILessThan  // src: GUESS (confidence: medium) (SSO string layout capacity at +0x18, heap pointer at +0, _stricmp result compared to zero, returns b)
// sub_1415e4c20: case-insensitive less-than of two SSO-style strings (_stricmp(a,b) < 0)
#include <string.h>

namespace {
struct Struct_1415e4c20_lhs;
struct Struct_1415e4c20_rhs;
}

namespace {
// Struct_1415e4c20_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e4c20_lhs {
    Struct_1415e4c20_lhs* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4c20_lhs) == 0x20, "Struct_1415e4c20_lhs layout");
}

namespace {
// Struct_1415e4c20_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e4c20_rhs {
    Struct_1415e4c20_rhs* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4c20_rhs) == 0x20, "Struct_1415e4c20_rhs layout");
}

extern "C" bool sub_1415e4c20(Struct_1415e4c20_lhs* lhs /* src: GUESS (medium) */, Struct_1415e4c20_rhs* rhs /* src: GUESS (medium) */) {
    const Struct_1415e4c20_rhs* rhsChars = rhs;  // src: GUESS (medium)
    if (rhsChars->capacity >= 0x10)  // heap-allocated when capacity >= 16
        rhsChars = rhsChars->next;
    const Struct_1415e4c20_lhs* lhsChars = lhs;  // src: GUESS (medium)
    if (lhsChars->capacity >= 0x10)
        lhsChars = lhsChars->next;
    return _stricmp((const char*)lhsChars, (const char*)rhsChars) < 0;
}
