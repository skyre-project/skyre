// name: TESImageSpaceModifier::SwapEndianness  // src: GUESS (confidence: medium) (byte-swaps 32-bit fields of a 0xF8 struct; sole caller is TESImageSpaceModifier::Load)
// sub_1402a69b0: endianness byte-swap of a 0xF8-byte structure's 32-bit fields
#include <intrin.h>

extern "C" void sub_1402a69b0(unsigned long* record /* src: GUESS (medium) */) {
    record[1] = _byteswap_ulong(record[1]);
    unsigned long(*arr)[2] = (unsigned long(*)[2])(record + 2);
    for (int i = 0; i < 0x15; ++i) {
        for (int j = 0; j < 2; ++j) {
            arr[i][j] = _byteswap_ulong(arr[i][j]);
        }
    }
    record[0x2D] = _byteswap_ulong(record[0x2D]);
    record[0x2E] = _byteswap_ulong(record[0x2E]);
    record[0x2C] = _byteswap_ulong(record[0x2C]);
    record[0x3B] = _byteswap_ulong(record[0x3B]);
    record[0x2F] = _byteswap_ulong(record[0x2F]);
    record[0x30] = _byteswap_ulong(record[0x30]);
    record[0x31] = _byteswap_ulong(record[0x31]);
    record[0x39] = _byteswap_ulong(record[0x39]);
    record[0x3A] = _byteswap_ulong(record[0x3A]);
    record[0x33] = _byteswap_ulong(record[0x33]);
    record[0x34] = _byteswap_ulong(record[0x34]);
    record[0x35] = _byteswap_ulong(record[0x35]);
    record[0x36] = _byteswap_ulong(record[0x36]);
    record[0x37] = _byteswap_ulong(record[0x37]);
    record[0x3C] = _byteswap_ulong(record[0x3C]);
}
