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
// sub_140ecca80  name: BTree::ShiftEntriesUp  // src: GUESS (confidence: medium) (memmoves tail of 12-byte and 8-byte arrays up one slot; sole named caller is BTree::InsertEntry)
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
extern "C" void sub_140ecca80(long long base /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, int end /* src: GUESS (medium) */) {
    end = end - (int)start;  // end now holds the element count
    if (end == 0)
        return;

    u64 index = start;  // src: GUESS (medium)
    Struct_140ecca80_entry12* entry12 = (Struct_140ecca80_entry12*)&((unsigned(*)[3])base)[index];  // src: GUESS (medium) 12-byte element at start
    if ((unsigned int)(end * 12) != 0) {
        if ((&entry12->unk0C) == nullptr || entry12 == 0) {
            int* errnoPtr = _errno();  // src: GUESS (low)
            *errnoPtr = 0x16;
            _invalid_parameter_noinfo();
        } else {
            crt_memmove(&entry12->unk0C, entry12, end * 12);
        }
    }

    // 8-byte array sits at element offset 0x4c; shift it by one slot as well
    Opaque_140ecca80_src8* src8 = (Opaque_140ecca80_src8*)(base + (long long)((index + 0x4c) * 8));  // src: GUESS (medium)
    Opaque_140ecca80_dst8* dst8 = (Opaque_140ecca80_dst8*)(base + (long long)((index + 0x4d) * 8));  // src: GUESS (medium)
    if ((unsigned int)(end * 8) != 0) {
        if (dst8 == 0 || src8 == 0) {
            int* errnoPtr = _errno();  // src: GUESS (low)
            *errnoPtr = 0x16;
            _invalid_parameter_noinfo();
            return;
        }
        crt_memmove(dst8, src8, end * 8);
    }
}
