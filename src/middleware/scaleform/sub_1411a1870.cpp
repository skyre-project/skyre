// name: png_default_read_data  // src: LIBPNG (same string literals 0.860; declared png_default_read_data)
// sub_1411a1870: if self, fread(buffer,1,n,self->stream@0x128); on short read report "Read Error"
#include "skd_ints.h"
#include "types/PngReadContext.h"
#include "global_names.h"
// Opaque_1411a1870_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a1870_buffer;
// Opaque_1411a1870_stream: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a1870_stream;
extern "C" unsigned long long fread_a99c6(void* buf, unsigned long long size, unsigned long long count, void* stream);  // 1415a99c6
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" char DAT_141ab8e08[];

extern "C" void sub_1411a1870(PngReadContext* self, Opaque_1411a1870_buffer* buffer, u64 n) {
    if (self) {
        Opaque_1411a1870_stream* stream = (Opaque_1411a1870_stream*)(self->ioPtr);
        if (fread_a99c6(buffer, 1, n, stream) != n)
            png_error(self, str_ReadError_2);
    }
}
