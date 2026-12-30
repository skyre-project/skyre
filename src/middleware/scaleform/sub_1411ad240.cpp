// name: png_write_chunk_end  // src: GUESS (confidence: medium) (libpng: writes the CRC of a chunk, the highest byte first)
// sub_1411ad240: null-guarded helper sequence; tail-hashes self+0x238 big-endian into sub_1411a1850.
#include "types/Struct_141196a30.h"
extern "C" void png_write_chunk_start(char* self, long long data, unsigned int value);  // 1411ad380
extern "C" void png_calculate_crc(char* self, const unsigned char*, unsigned);  // 141196a30
extern "C" long long png_write_data_a1850(char* self, const unsigned char* buf, long long n);  // 1411a1850

extern "C" long long sub_1411ad240(Struct_141196a30* pngCtx /* src: GUESS (medium) */, long long chunkName /* src: GUESS (medium) */, long long chunkData /* src: GUESS (medium) */, long long length /* src: GUESS (medium) */) {
    if (!pngCtx)
        return 0;
    png_write_chunk_start((char*)pngCtx, chunkName, length);
    if (chunkData && length) {
        ((void (*)(char*, long long, long long))png_calculate_crc)((char*)pngCtx, chunkData, length);
        png_write_data_a1850((char*)pngCtx, (const unsigned char*)chunkData, length);
    }
    unsigned int v = pngCtx->unk238;
    unsigned char b[4];
    b[0] = v >> 24;
    b[1] = v >> 16;
    b[2] = v >> 8;
    b[3] = v;
    return png_write_data_a1850((char*)pngCtx, b, 4);
}
