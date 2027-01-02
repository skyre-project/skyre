// name: png_set_read_fn  // src: LIBPNG (between matched neighbours of the same object 0.683; declared png_set_read_fn)
// sub_1411a18e0 -- png_set_read_fn(png, io_ptr, read_fn): store io_ptr (+0x128) and the read callback (+0x120, default
// sub_1411a1870); if a write callback is also set (+0x118) warn twice, null it; clear the progressive callback (+0x280).
#include "types/png_struct.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"

extern "C" char str_141ab8e20[];
extern "C" char str_141ab8e68[];
extern "C" void png_default_read_data(char* self, void* buffer, unsigned long long n);  // 1411a1870
extern "C" void png_warning_a16f0(png_struct*, const char*);  // 1411a16f0
extern "C" void sub_1411a18e0(png_struct* png, void* io_ptr, void* read_fn) {
    if (png == 0) return;
    png->io_ptr = io_ptr;
    void* fn = (void*)png_default_read_data;
    if (read_fn != 0) fn = read_fn;
    png->read_data_fn = fn;
    if (png->write_data_fn != 0) {
        png->write_data_fn = 0;
        png_warning_a16f0(png, str_ItSAnErrorToSetBothReadDataFnAndWrite);
        png_warning_a16f0(png, str_sameStructureResettingWriteDataFnToNULL);
    }
    png->output_flush_fn = 0;
}
