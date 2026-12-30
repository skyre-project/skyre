// name: png_write_png  // src: LIBPNG (between matched neighbours of the same object 0.788, 1 matched callees agree; declared png_write_png)
// Flag-gated init/teardown dispatcher over a (object, descriptor) pair; bits of the flag word select sub-calls.
#include "types/Struct_141199f70.h"
#include <stdint.h>

namespace {
// Struct_14119aed0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119aed0_b {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14119aed0_b) == 0x58, "Struct_14119aed0_b layout");
}

extern "C" void sub_1411a7690(char* a);
extern "C" void sub_1411a7730(char* a);
extern "C" void sub_1411a7740(char* a);
extern "C" void sub_1411a7750(char* a);
extern "C" void sub_1411a7770(char* a);
extern "C" void sub_1411a7790(char* a, char* b);
extern "C" void sub_1411a77b0(char* a);
extern "C" void sub_1411a77d0(char* a);
extern "C" void sub_1411a76a0(char* a, int x, int y);
extern "C" void png_write_info(char* a, Struct_141199f70* b);  // 14119a520
extern "C" void png_write_image(char* a, char* b);  // 14119a200
extern "C" void png_write_end(char* a, Struct_141199f70* b);

extern "C" void sub_14119aed0(char* a, Struct_141199f70* b, unsigned int c) {
    if (a && b) {
        if ((c & 0x400) != 0)
            sub_1411a7730(a);
        png_write_info(a, b);
        if ((c & 0x20) != 0)
            sub_1411a7740(a);
        if ((c & 0x40) != 0 && (*(unsigned char*)&b->validChunks & 2) != 0)
            sub_1411a7790(a, (char*)((Struct_14119aed0_b*)b)->unk50);
        if ((c & 4) != 0)
            sub_1411a7750(a);
        if ((c & 0x100) != 0)
            sub_1411a77d0(a);
        if ((c & 0x800) != 0)
            sub_1411a76a0(a, 0, 0);
        if ((c & 0x80) != 0)
            sub_1411a7690(a);
        if ((c & 0x200) != 0)
            sub_1411a77b0(a);
        if ((c & 8) != 0)
            sub_1411a7770(a);
        if ((b->validChunks & 0x8000) != 0)
            png_write_image(a, (char*)b->unk138);
        png_write_end(a, b);
    }
}
