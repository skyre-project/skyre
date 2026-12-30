// name: png_handle_oFFs  // src: LIBPNG (same string literals 0.686; declared png_handle_oFFs)
// sub_1411a9910 -- PNG oFFs chunk handler: ordering/duplicate/length checks, then reads the 9-byte payload (two
// big-endian offsets + unit byte) and passes it to sub_1411a3280.
#include "types/Struct_1411a9910.h"
#include "types/Struct_141196a30.h"
#include "global_names.h"  // global names
struct PngReadContext;
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
extern "C" int png_warning_a16f0(PngReadContext*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, void*, unsigned long long);
extern "C" int png_crc_finish(void*, unsigned);  // 1411a7c10
extern "C" void sub_1411a3280(void*, void*, u32, u32, u32);
extern "C" char str_141aba3b8[];
extern "C" char str_141aba3d8[];
extern "C" char str_141aba3f0[];
extern "C" char str_141aba408[];

extern "C" void sub_1411a9910(Struct_141196a30* self /* src: GUESS (high) */, Struct_1411a9910* chunk /* src: GUESS (low) */,
                              unsigned length /* src: GUESS (high) */) {
    u8 payload[16];  // src: GUESS (high) 9 bytes read into a 16-byte buffer
    u32 flags = self->flags;  // src: GUESS (medium) state bits, bit 0 = header seen, bit 2 = done
    if ((flags & 1) != 0) {
        if ((flags & 4) != 0) {
            png_warning_a16f0((PngReadContext*)self, str_InvalidOFFsAfterIDAT);
            png_crc_finish(self, length);
            return;
        }
        if (chunk && ((u32)chunk->validChunks & 0x100) != 0) {
            png_warning_a16f0((PngReadContext*)self, str_DuplicateOFFsChunk);
            png_crc_finish(self, length);
            return;
        }
    } else {
        png_error((PngReadContext*)self, str_MissingIHDRBeforeOFFs);
    }
    if (length == 9) {
        png_read_data_a18c0(self, payload, 9);
        // sub_141196a30 = UpdateCachedStateIfUnsettled
        png_calculate_crc(self, payload, 9);
        int rc = png_crc_finish(self, 0);  // src: GUESS (medium) status returned by the read check
        if (!rc)
            // payload[0..3] is the big-endian first offset, payload[4..7] the second, payload[8] the unit
            sub_1411a3280(self, chunk, payload[3] + ((payload[2] + ((payload[1] + (payload[0] << 8)) << 8)) << 8),
                          payload[7] + ((payload[6] + ((payload[5] + (payload[4] << 8)) << 8)) << 8), payload[8]);
    } else {
        png_warning_a16f0((PngReadContext*)self, str_IncorrectOFFsChunkLength);
        png_crc_finish(self, length);
    }
}
