// name: StringIEqualsGreater  // src: GUESS (confidence: low) (case-insensitive compare of two std::string-like buffers, result is lhs > rhs)
#include <string.h>

namespace {
struct Struct_1415e4c50_lhs;
struct Struct_1415e4c50_rhs;
}

namespace {
// Struct_1415e4c50_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e4c50_lhs {
    Struct_1415e4c50_lhs* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4c50_lhs) == 0x20, "Struct_1415e4c50_lhs layout");
}

namespace {
// Struct_1415e4c50_rhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e4c50_rhs {
    Struct_1415e4c50_rhs* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4c50_rhs) == 0x20, "Struct_1415e4c50_rhs layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" bool sub_1415e4c50(const Struct_1415e4c50_lhs* lhs /* src: GUESS (medium) */, const Struct_1415e4c50_rhs* rhs /* src: GUESS (medium) */) {
    // Capacity >= 16 means the string lives on the heap; otherwise the buffer is inline at offset 0.
    if (rhs->capacity >= 0x10u)
        rhs = rhs->next;
    if (lhs->capacity >= 0x10u)
        lhs = lhs->next;
    return _stricmp((const char*)lhs, (const char*)rhs) > 0;
}
