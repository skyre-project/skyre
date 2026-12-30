// name: png_calculate_crc  // src: LIBPNG (adds the bytes to the chunk's crc unless the chunk's flags say to ignore it)
// sub_141196a30 -- refresh the u32 at +0x238 via sub_140a9ac80(old) unless already settled:
// if flag 0x20 of byte +0x24c is set: skip when (+0x150 & 0x300)==0x300; else skip when bit 0x800 of +0x150 is set.
#include "types/Struct_141196a30.h"
extern "C" unsigned int crc32(unsigned int v, const void*, unsigned int);  // 140a9ac80

extern "C" void sub_141196a30(Struct_141196a30* self, const unsigned char* extra /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    if (((char*)self)[0x24c] & 0x20) {
        if ((*(volatile unsigned*)&self->stateFlags & 0x300) == 0x300) return;
    } else {
        if (*(volatile unsigned*)&self->stateFlags & 0x800) return;
    }
    self->crc = crc32(self->crc, extra, flags);
}
