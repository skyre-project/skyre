// name: png_write_destroy  // src: GUESS (confidence: medium) (frees the write structure's buffers and clears it, keeping the jump buffer and the error and memory functions)
// sub_141199d60: cleans up a libpng write struct while preserving jmpbuf, error, and memory fields.
#include "types/png_struct.h"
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

extern "C" void sub_141199d60(png_struct* png_ptr) {
    deflateEnd((char*)((Struct_141199d60_png_ptr*)png_ptr)->zstream);
    png_free((char*)png_ptr, png_ptr->zbuf);
    png_free((char*)png_ptr, png_ptr->row_buf);
    png_free((char*)png_ptr, png_ptr->prev_row);
    png_free((char*)png_ptr, png_ptr->sub_row);
    png_free((char*)png_ptr, png_ptr->up_row);
    png_free((char*)png_ptr, png_ptr->avg_row);
    png_free((char*)png_ptr, png_ptr->paeth_row);
    png_free((char*)png_ptr, png_ptr->time_buffer);
    png_free((char*)png_ptr, png_ptr->prev_filters);
    png_free((char*)png_ptr, png_ptr->filter_weights);
    png_free((char*)png_ptr, png_ptr->inv_filter_weights);
    png_free((char*)png_ptr, png_ptr->filter_costs);
    png_free((char*)png_ptr, png_ptr->inv_filter_costs);

    JmpBufBlock tmp_jmpbuf = *(JmpBufBlock*)png_ptr;
    uint64_t error_fn = (uint64_t)png_ptr->error_fn;
    uint64_t warning_fn = (uint64_t)png_ptr->warning_fn;
    uint64_t error_ptr = (uint64_t)png_ptr->error_ptr;
    uint64_t free_fn = (uint64_t)png_ptr->free_fn;

    memset(png_ptr, 0, 0x490);

    png_ptr->error_fn = (void*)error_fn;
    png_ptr->warning_fn = (void*)warning_fn;
    png_ptr->error_ptr = (void*)error_ptr;
    png_ptr->free_fn = (void*)free_fn;
    *(JmpBufBlock*)png_ptr = tmp_jmpbuf;
}
