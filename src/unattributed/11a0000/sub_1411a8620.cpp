// name: png_handle_IEND  // src: LIBPNG (same string literals 0.646; declared png_handle_IEND)
// sub_1411a8620 -- png IEND chunk handler: require IHDR+IDAT seen (flags &5 == 5) else error "No image in file";
// mark flags |= 0x18; non-zero chunk length is an error; then skip/CRC via sub_1411a7c10(png, length).
#include "types/png_struct.h"
#include "field_vcall_ref_lock_dyn_cast.h"

extern "C" void png_error(png_struct*, const char*);  // 1411a14b0
extern "C" int png_warning_a16f0(png_struct*, const char*);  // 1411a16f0
extern "C" int png_crc_finish(void*, int);  // 1411a7c10

extern "C" void sub_1411a8620(png_struct* png, void* info, int length) {
    (void)info;
    // bits 0x5 of the flags word must both be set (header and image data seen) before IEND
    if ((*(unsigned char*)&png->mode & 5) != 5)
        png_error((png_struct*)png, "No image in file");
    png->mode |= 0x18;
    if (length != 0)
        png_warning_a16f0((png_struct*)png, "Incorrect IEND chunk length");
    png_crc_finish(png, length);
}
