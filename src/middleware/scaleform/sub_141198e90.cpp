// name: png_read_update_info  // src: LIBPNG (called from a matched function 0.771; declared png_read_update_info)
// sub_141198e90 -- libpng wrapper: warn-or-start-row then finish (png_ptr, arg)
#include "types/PngInfoStruct.h"
#include "types/Struct_141197380.h"
extern "C" void png_read_start_row(void*);  // 1411ab750
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_read_transform_info(void*, void*);  // 1411a01a0
extern "C" void sub_141198e90(Struct_141197380* png, PngInfoStruct* arg) {
    if (png) {
        if ((png->unk150 & 0x40) == 0)
            png_read_start_row(png);
        else
            png_warning_a16f0(png, "Ignoring extra png_read_update_info() call; row buffer not reallocated");
        png_read_transform_info(png, arg);
    }
}
