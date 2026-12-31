// name: png_handle_pHYs  // src: LIBPNG (same string literals 0.794; declared png_handle_pHYs)
// sub_1411a9d90 -- PNG pHYs chunk handler (png, info, length); stack-cookie protected (9-byte chunk buffer).
#include "types/png_info.h"
#include "types/png_struct.h"
extern "C" void png_error(void* png, const char* msg);  // 1411a14b0
extern "C" void png_warning_a16f0(void* png, const char* msg);  // 1411a16f0
extern "C" int png_crc_finish(void* png, unsigned len);  // 1411a7c10
extern "C" void png_read_data_a18c0(void* png, void* buf, unsigned len);  // 1411a18c0
extern "C" void png_calculate_crc(png_struct* png, void* buf, unsigned len);
extern "C" void sub_1411a3490(void* png, void* info, unsigned x, unsigned y, int unit);

extern "C" void sub_1411a9d90(png_struct* png /* src: GUESS (high) */, png_info* info /* src: GUESS (medium) */, unsigned length /* src: GUESS (high) */) {
    // flags at +0x14c: bit 0 = IHDR seen, bit 2 = IDAT seen
    unsigned flags = png->mode;  // src: GUESS (medium)
    if (!(flags & 1)) {
        png_error(png, "Missing IHDR before pHYs");
    } else {
        if (flags & 4) {
            png_warning_a16f0(png, "Invalid pHYs after IDAT");
            png_crc_finish(png, length);
            return;
        }
        // info+8 bit 7 marks an already-present pHYs chunk
        if (info && ((*(uint8_t*)&info->valid) & 0x80)) {
            png_warning_a16f0(png, "Duplicate pHYs chunk");
            png_crc_finish(png, length);
            return;
        }
    }
    if (length != 9) {
        png_warning_a16f0(png, "Incorrect pHYs chunk length");
        png_crc_finish(png, length);
        return;
    }
    unsigned char phys[9];  // src: GUESS (high) raw 9-byte pHYs payload
    png_read_data_a18c0(png, phys, 9);
    // known name: UpdateCachedStateIfUnsettled
    png_calculate_crc(png, phys, 9);
    if (png_crc_finish(png, 0)) return;
    // big-endian 32-bit pixels-per-unit values
    unsigned x = phys[3] + ((phys[2] + ((phys[1] + (phys[0] << 8)) << 8)) << 8);  // src: GUESS (medium)
    unsigned y = phys[7] + ((phys[6] + ((phys[5] + (phys[4] << 8)) << 8)) << 8);  // src: GUESS (medium)
    sub_1411a3490(png, info, x, y, phys[8]);
}
