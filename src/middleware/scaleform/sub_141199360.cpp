#include "global_names.h"
#include "types/png_struct.h"
// name: png_set_compression_window_bits  // src: LIBPNG (same string literals 0.833; declared png_set_compression_window_bits)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141199360: png_set_compression_window_bits-style validator; sets flag 0x8 at +0x150 and window at +0x1c8.

extern "C" long long png_warning_a16f0(char* p, const char* msg);  // 1411a16f0
extern "C" char DAT_141ab8a88[];
extern "C" char DAT_141ab8ac0[];
extern "C" char DAT_141ab8af8[];

extern "C" long long sub_141199360(png_struct* object /* src: GUESS (low) */, int windowBits /* src: GUESS (medium) */) {
    long long result;
    int unk1C8;
    if (!object) return 0;
    unk1C8 = windowBits;
    if (windowBits > 15) {
        result = png_warning_a16f0((char*)object, str_OnlyCompressionWindows32kSupportedByPNG);
        goto L7;
    }
    if (windowBits < 8) {
        result = png_warning_a16f0((char*)object, str_OnlyCompressionWindows256SupportedByPNG);
    }
L7:
    if (unk1C8 == 8) {
        result = png_warning_a16f0((char*)object, str_CompressionWindowIsBeingResetTo512);
        unk1C8 = 9;
    }
    object->flags |= 8u;
    object->zlib_window_bits = unk1C8;
    return result;
}
