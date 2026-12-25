// name: png_reset_crc  // src: LIBPNG (between matched neighbours of the same object 0.909; declared png_reset_crc)
// sub_141197330: self->+0x238 = (u32) sub_140a9ac80(0,0,0).
#include "types/Struct_141196a30.h"
extern "C" unsigned crc32(unsigned crc, const unsigned char* buf, unsigned len);  // 140a9ac80
extern "C" void sub_141197330(Struct_141196a30* self) {
    self->unk238 = crc32(0, 0, 0);
}
