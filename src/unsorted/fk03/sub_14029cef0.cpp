// name: BSTArrayBase_DefaultConstructRange  // src: GUESS (confidence: low) (zeroes count 16-byte elements at buffer+index*16, returns end pointer)
// sub_14029cef0 — default-constructs a range of 16-byte elements in an array buffer
#include <stdint.h>

namespace {
// Struct_14029cef0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029cef0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14029cef0_unk00_el) == 0x10, "Struct_14029cef0_unk00_el layout");
}

namespace {
// Struct_14029cef0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14029cef0_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14029cef0_p) == 0x10, "Struct_14029cef0_p layout");
}

namespace {
// Struct_14029cef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029cef0_a1 {
    Struct_14029cef0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029cef0_a1) == 0x8, "Struct_14029cef0_a1 layout");
}

extern "C" void* sub_14029cef0(Struct_14029cef0_a1* table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int entries /* src: GUESS (medium) */) {
    Struct_14029cef0_p* p = (Struct_14029cef0_p*)(table->entries)[index].unk00;
    if (entries) {
        size_t count = entries;
        do {
            *(uint64_t*)p = 0;
            p->unk08 = 0;
            ++p;
            --count;
        } while (count);
    }
    return p;
}
