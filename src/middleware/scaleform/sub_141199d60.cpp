// name: png_write_destroy  // src: GUESS (confidence: medium) (frees the write structure's buffers and clears it, keeping the jump buffer and the error and memory functions)
// sub_141199d60: cleans up a libpng write struct while preserving jmpbuf, error, and memory fields.
#include "types/Struct_1411991e0.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_141199d60_png_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141199d60_png_ptr {
    unsigned char _pad_0[0x158];
    unsigned char zstream[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141199d60_png_ptr) == 0x160, "Struct_141199d60_png_ptr layout");
}

extern "C" int deflateEnd(char* self);  // 140a99250
extern "C" void png_free(char* ctx, void* ptr);  // 1411a6ee0

namespace {
struct JmpBufBlock {
    uint64_t data[32];
};
}

extern "C" void sub_141199d60(Struct_1411991e0* png_ptr) {
    deflateEnd((char*)((Struct_141199d60_png_ptr*)png_ptr)->zstream);
    png_free((char*)png_ptr, png_ptr->unk1B0);
    png_free((char*)png_ptr, png_ptr->unk200);
    png_free((char*)png_ptr, png_ptr->unk1F8);
    png_free((char*)png_ptr, png_ptr->unk208);
    png_free((char*)png_ptr, png_ptr->unk210);
    png_free((char*)png_ptr, png_ptr->unk218);
    png_free((char*)png_ptr, png_ptr->unk220);
    png_free((char*)png_ptr, png_ptr->unk3D8);
    png_free((char*)png_ptr, png_ptr->unk3B0);
    png_free((char*)png_ptr, png_ptr->unk3B8);
    png_free((char*)png_ptr, png_ptr->unk3C0);
    png_free((char*)png_ptr, png_ptr->unk3C8);
    png_free((char*)png_ptr, png_ptr->unk3D0);

    JmpBufBlock tmp_jmpbuf = *(JmpBufBlock*)png_ptr;
    uint64_t error_fn = png_ptr->unk100;
    uint64_t warning_fn = png_ptr->unk108;
    uint64_t error_ptr = png_ptr->unk110;
    uint64_t free_fn = png_ptr->freeFunction;

    memset(png_ptr, 0, 0x490);

    png_ptr->unk100 = error_fn;
    png_ptr->unk108 = warning_fn;
    png_ptr->unk110 = error_ptr;
    png_ptr->freeFunction = free_fn;
    *(JmpBufBlock*)png_ptr = tmp_jmpbuf;
}
