// name: std::operator+(const std::string&, const char*)  // src: GUESS (confidence: high) (makes a new string, reserves the total length and appends both texts)
// sub_14060acd0 -- SSO string concat: out = a + cstr(b)  (reserve, append a, append b)
#include "try_catch_rethrow_wrapper.h"
#include "skd_ints.h"

namespace {
// Struct_14060acd0_lhsStr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060acd0_lhsStr {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060acd0_lhsStr) == 0x20, "Struct_14060acd0_lhsStr layout");
}

namespace {
// Struct_14060acd0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14060acd0_out {
    char text;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0xF];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060acd0_out) == 0x20, "Struct_14060acd0_out layout");
}
extern "C" void std_string_Reallocate(void*, unsigned long long);  // 14013d230
extern "C" void std_string_append_14530(void*, const void*, unsigned long long);  // 140114530
// The game's own string functions on purpose: the callers give the memory back to the game's heap. A plain std::string gives the
// same machine code here, but its memory would come from the compiler library's heap.
extern "C" void* sub_14060acd0(Struct_14060acd0_out* out /* src: GUESS (high) */, Struct_14060acd0_lhsStr* lhsStr /* src: GUESS (high) */, const char* rhsCStr /* src: GUESS (high) */) {
    out->length = 0;  // SSO size = 0
    out->capacity = 0xf;  // SSO capacity = 15
    out->text = 0;
    unsigned long long* lhsSize = (unsigned long long*)lhsStr + 2;  // src: GUESS (medium) (size field of lhs string)
    s64 rhsLen = -1;  // src: GUESS (medium) (strlen of rhs)
    long long rhsLen2 = -1;  // src: GUESS (medium) (second strlen pass)
    do { rhsLen++; } while (rhsCStr[rhsLen] != 0);
    TRYC(std_string_Reallocate(out, rhsLen + *lhsSize));  // src: GUESS (low)
    if (0xf < lhsStr->capacity) lhsStr = (Struct_14060acd0_lhsStr*)lhsStr->next;  // heap buffer when capacity > 15
    TRYC(std_string_append_14530(out, lhsStr, *lhsSize));  // src: GUESS (low)
    do { rhsLen2++; } while (rhsCStr[rhsLen2] != 0);
    std_string_append_14530(out, rhsCStr, rhsLen2);  // src: GUESS (low)
    return out;  // src: GUESS (low)
}
