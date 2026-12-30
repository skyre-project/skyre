// name: ZeroInitArrayRange  // src: GUESS (confidence: medium) (zeroes count 12-byte elements from index, with inline-or-heap base chosen by sign of *arr)
// sub_14124ac80: zero-init count 12-byte elements in inline-or-heap array at index
// Stride is 12 bytes (retail: qword store at +0, dword store at +8, `add rax, 0xc`). The first draft used a
// struct {uint64_t; uint32_t;}, which MSVC pads to 16 bytes: the loop then wrote 4 bytes past every element and ran
// off the end of the block (BOOT_GUARDHEAP on a Continue load: 11 elements of a 0x84-byte block, write at +0x90 from
// sub_14124ada0 <- sub_141248430 <- sub_14122ee90) -- heap corruption behind the intermittent sub_140fc6ea0+0xc0
// crash (an IOManager task whose vtable low dword had been zeroed).
#include <stdint.h>

namespace {
// Struct_14124ac80_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124ac80_arr {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124ac80_arr) == 0x10, "Struct_14124ac80_arr layout");
}

namespace {
// Struct_14124ac80_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124ac80_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14124ac80_p) == 0xC, "Struct_14124ac80_p layout");
}

extern "C" void sub_14124ac80(Struct_14124ac80_arr* arr, uint32_t index, uint32_t count) {
    char* base = (char*)arr->entries;
    if (*(int*)arr >= 0)
        base = *(char**)base;
    Struct_14124ac80_p* p = (Struct_14124ac80_p*)(base + 12ull * index);
    if (count) {
        size_t n = count;
        do {
            *(uint64_t*)p = 0;
            p->unk08 = 0;
            ++p;
            --n;
        } while (n);
    }
}
