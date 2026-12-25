// name: png_default_write_data  // src: LIBPNG (same string literals 0.818; declared png_default_write_data)
// sub_1411a1770: if obj, fwrite(buf,1,n,obj->+0x128); on short write call error "Write Error".
#include "types/PngReadContext.h"

// Opaque_1411a1770_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a1770_buf;
extern "C" void png_error(PngReadContext* obj, const char* s);  // 1411a14b0
extern "C" unsigned int fwrite_a99d8(const void* buf, size_t size, size_t count, void* stream);  // 1415a99d8

extern "C" void sub_1411a1770(PngReadContext* self /* src: GUESS (medium) */, const Opaque_1411a1770_buf* buf /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */) {
    if (self) {
        void* stream = self->unk128;  // src: GUESS (medium) (file stream at +0x128)
        if (fwrite_a99d8(buf, 1, n, stream) != n)  // short write
            png_error(self, "Write Error");
    }
}
