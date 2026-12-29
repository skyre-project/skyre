// name: stbi__jpeg_decode_block_prog_dc  // src: GUESS (confidence: high) (Progressive JPEG DC coefficient decode: Huffman DC read, extend_receive, DC predictor update, refine)
// sub_1405a3e50: stbi__jpeg_decode_block_prog_dc (progressive JPEG DC block decoder)
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long long stb_image_jpeg_grow_buffer_a31e0(unsigned int* a1);  // 1405a31e0

extern "C" const char* DAT_143211020;
extern "C" unsigned int DAT_1420b43d0[];
extern "C" int DAT_1418f2940[];

namespace {

struct Huff {
    uint8_t fast[512];
    uint16_t code[256];
    uint8_t values[256];
    uint8_t size[257];
    unsigned int maxcode[18];
    int delta[17];
};

// BitReader_Refill (sub_1405a31e0) is called when the bit buffer runs short.
__forceinline int jpeg_huff_decode(unsigned int* j /* src: GUESS (medium) */, const Huff* h /* src: GUESS (medium) */) {
    if ((int)j[0x11C9] < 16)
        stb_image_jpeg_grow_buffer_a31e0(j);
    unsigned int code_buffer = j[0x11C8];  // src: GUESS (medium)
    int c = (code_buffer >> 23) & 0x1FF;  // src: GUESS (low)
    int k = h->fast[c];  // src: GUESS (low)
    if (k < 255) {
        int s = h->size[k];  // src: GUESS (medium)
        if (s > (int)j[0x11C9])
            return -1;
        j[0x11C8] = code_buffer << s;
        j[0x11C9] -= s;
        return h->values[k];
    }
    unsigned int temp = code_buffer >> 16;  // src: GUESS (medium)
    for (k = 10;; ++k)
        if (temp < h->maxcode[k])
            break;
    if (k == 17) {
        j[0x11C9] -= 16;
        return -1;
    }
    if (k > (int)j[0x11C9])
        return -1;
    c = ((code_buffer >> (32 - k)) & g_JPEGDecoder_DecodeBlock_data[k]) + h->delta[k];
    j[0x11C9] -= k;
    j[0x11C8] = code_buffer << k;
    return h->values[c];
}

__forceinline int extend_receive(unsigned int* j /* src: GUESS (medium) */, int n /* src: GUESS (medium) */) {
    if ((int)j[0x11C9] < n)
        stb_image_jpeg_grow_buffer_a31e0(j);
    int sgn = (int)j[0x11C8] >> 31;  // src: GUESS (low)
    unsigned int k = _rotl(j[0x11C8], n);  // src: GUESS (low)
    j[0x11C9] -= n;
    j[0x11C8] = k & ~g_JPEGDecoder_DecodeBlock_data[n];
    k &= g_JPEGDecoder_DecodeBlock_data[n];
    return (int)k + (ByteTable_00000000[n] & ~sgn);
}

__forceinline int jpeg_get_bit(unsigned int* j /* src: GUESS (medium) */) {
    if ((int)j[0x11C9] < 1)
        stb_image_jpeg_grow_buffer_a31e0(j);
    unsigned int k = j[0x11C8];  // src: GUESS (low)
    j[0x11C8] = k + k;
    j[0x11C9] -= 1;
    return (int)(k & 0x80000000u);
}

}  // namespace

extern "C" int sub_1405a3e50(unsigned int* j /* src: GUESS (medium) */, short* data /* src: GUESS (medium) */, const Huff* hdc /* src: GUESS (medium) */, int b /* src: GUESS (medium) */) {
    if (j[0x11CE] != 0) {
        g_LoadJpegImage_a01a0_ptr = "can't merge dc and ac";
        return 0;
    }
    if ((int)j[0x11C9] < 16)
        stb_image_jpeg_grow_buffer_a31e0(j);
    if (j[0x11CF] == 0) {
        memset(data, 0, 0x80);
        int t = jpeg_huff_decode(j, hdc);  // src: GUESS (medium)
        int diff = t ? extend_receive(j, t) : 0;  // src: GUESS (medium)
        int dc = (int)j[0x18 * (intptr_t)b + 0x116E] + diff;  // src: GUESS (medium)
        j[0x18 * (intptr_t)b + 0x116E] = (unsigned int)dc;
        data[0] = (short)(dc << j[0x11D0]);
    } else {
        if (jpeg_get_bit(j))
            data[0] += (short)(1 << j[0x11D0]);
    }
    return 1;
}
