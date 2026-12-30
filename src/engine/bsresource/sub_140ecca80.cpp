#include <string.h>
#include "array_element.h"
#include "skd_ints.h"

namespace {
// Struct_140ecca80_entry12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecca80_entry12 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ecca80_entry12) == 0x10, "Struct_140ecca80_entry12 layout");
}
// sub_140ecca80: shift tail elements up by one slot: memmove over the 12-byte
// array and the 8-byte array (count = param_3 - param_2). Invalid-parameter path
// sets errno = EINVAL and calls _invalid_parameter_noinfo.

// Opaque_140ecca80_dst8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecca80_dst8;

// Opaque_140ecca80_src8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecca80_src8;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* crt_memmove(void* dst, const void* src, unsigned int n);  // 1415a97f2: memmove

// sub_140ecca80  name: BSResource::BPlusTree::ShiftEntriesUp  // src: GUESS (confidence: medium) (moves the 12-byte keys and 8-byte values one place up; callers then insert a key there)
// body: MUDCRAB (bssystem/PageBasics_ecca80.cpp)
extern "C" void sub_140ecca80(long long base /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, int end /* src: GUESS (medium) */) {
    unsigned int count = end - (int)start;  // src: GUESS (medium) elements to move up by one
    if (count) {
        const unsigned int keyBytes = count * 12;  // src: GUESS (medium)
        const unsigned int childBytes = count * 8;  // src: GUESS (medium)
        char (*keys)[12] = (char(*)[12])base;
        unsigned long long* children = (unsigned long long*)(base + 0x258);
        memmove_s(keys + start + 1, keyBytes, keys + start, keyBytes);
        memmove_s(children + start + 2, childBytes, children + start + 1, childBytes);
    }
}
