// name: png_handle_as_unknown  // src: GUESS (confidence: high) (libpng 1.2: backward search of the chunk name in the 5-byte chunk list, returns the keep byte)
// sub_1411971c0: how to treat the unknown chunk `name` (png_ptr + 0x3f8 count, + 0x400 list), 0 when it is not listed.
// Leaf without unwind data (no row in layout.csv); draft fk09 checked against the retail asm (2026-11-26); it was a trap stub.

namespace {
// Struct_1411971c0_png: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411971c0_png {
    unsigned char _pad_0[0x3F8];
    int count;  // 3F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1411971c0_png) == 0x3FC, "Struct_1411971c0_png layout");
}

namespace {
// Struct_1411971c0_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411971c0_name {
    unsigned int chunkName;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_1411971c0_name) == 0x8, "Struct_1411971c0_name layout");
}
extern "C" int sub_1411971c0(const Struct_1411971c0_png* png /* src: GUESS (high) */, const Struct_1411971c0_name* name /* src: GUESS (high) */) {
    if (!png && !name)
        return 0;
    int count = png->count;  // src: GUESS (high)
    if (count <= 0)
        return 0;
    const unsigned char* p = *(const unsigned char* const*)((const char*)png + 0x400) + 5 * count - 5;  // src: GUESS (high)
    do {
        if ((const unsigned int)name->chunkName == *(const unsigned*)p)
            return p[4];
        p -= 5;
    } while (--count);
    return 0;
}
