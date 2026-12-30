// name: JPEGDecoder::DecodeBlock  // src: GUESS (confidence: medium) (Huffman DC/AC decode into an 8x8 block, dequantizes with quantTable, zigzag order, "bad huffman code)
// sub_1405a3380: decodes and dequantizes an 8x8 JPEG DCT block
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405a3380_huffAc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a3380_huffAc {
    unsigned char _pad_0[0x62C];
    unsigned int maxCode;  // 62C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a3380_huffAc) == 0x630, "Struct_1405a3380_huffAc layout");
}

extern "C" unsigned long long stb_image_jpeg_grow_buffer_a31e0(void* a1);  // 1405a31e0

extern "C" unsigned int DAT_1420b43d0[];
extern "C" int DAT_1418f2940[];
extern "C" unsigned char DAT_1420b4420[];
extern "C" const char* DAT_143211020;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1405a3380(
    unsigned int* bitReader /* src: GUESS (medium) */,
    short* coeffs /* src: GUESS (medium) */,
    unsigned char* huffDc /* src: GUESS (medium) */,
    Struct_1405a3380_huffAc* huffAc /* src: GUESS (medium) */,
    short* fastLut /* src: GUESS (medium) */,
    int compIdx /* src: GUESS (medium) */,
    unsigned char* quantTable /* src: GUESS (medium) */) {
    // bitReader[0x11C8] holds the bit buffer, [0x11C9] the valid bit count
    if ((int)bitReader[0x11C9] < 16) {
        stb_image_jpeg_grow_buffer_a31e0(bitReader);
        if ((int)bitReader[0x11C9] < 16)
            stb_image_jpeg_grow_buffer_a31e0(bitReader);
    }

    unsigned int code_buffer = bitReader[0x11C8];  // src: GUESS (high)
    unsigned char fastSym = huffDc[(uint64_t)code_buffer >> 23];  // src: GUESS (medium)
    unsigned char t;  // src: GUESS (medium)
    int code_bits;  // src: GUESS (medium)

    if (fastSym != 0xFF) {
        int bits = bitReader[0x11C9];  // src: GUESS (medium)
        int s = huffDc[fastSym + 0x500];  // src: GUESS (medium)
        if (s > bits)
            goto bad_huff;
        bitReader[0x11C8] = code_buffer << s;
        bitReader[0x11C9] = bits - s;
        t = huffDc[fastSym + 0x400];
    } else {
        unsigned int* maxcode = (unsigned int*)(huffDc + 0x62C);  // src: GUESS (medium)
        int i = 10;  // src: GUESS (medium)
        while ((code_buffer >> 16) >= *maxcode) {
            ++i;
            ++maxcode;
        }
        code_bits = bitReader[0x11C9];
        if (i == 17)
            goto bad_huff_sub16;
        if (i > code_bits)
            goto bad_huff;
        int idx = *(int*)(huffDc + 4LL * i + 0x64C) + (int)(g_JPEGDecoder_DecodeBlock_data[i] & (code_buffer >> (32 - i)));  // src: GUESS (medium)
        bitReader[0x11C9] = code_bits - i;
        bitReader[0x11C8] = code_buffer << i;
        t = huffDc[idx + 0x400];
    }

    {
        // DC coefficient: category bits, then sign-extended difference added to predictor
        int s = t;  // src: GUESS (medium)
        memset(coeffs, 0, 0x80);
        int diff;  // src: GUESS (medium)
        if (s) {
            int bits = bitReader[0x11C9];  // src: GUESS (medium)
            if (bits < s) {
                stb_image_jpeg_grow_buffer_a31e0(bitReader);
                bits = bitReader[0x11C9];
            }
            unsigned int cb = bitReader[0x11C8];  // src: GUESS (medium)
            unsigned int rol = _rotl(cb, s);  // src: GUESS (medium)
            unsigned int mask = g_JPEGDecoder_DecodeBlock_data[s];  // src: GUESS (medium)
            int sign = ~((int)cb >> 31);  // src: GUESS (medium)
            bitReader[0x11C9] = bits - s;
            int bias = ByteTable_00000000[s] & sign;  // src: GUESS (medium)
            bitReader[0x11C8] = rol & ~mask;
            diff = (int)(rol & mask) + bias;
        } else {
            diff = 0;
        }

        int k_idx = 1;  // zigzag index of next AC coefficient, src: GUESS (medium)
        ptrdiff_t comp_off = 24LL * compIdx;  // src: GUESS (medium)
        int dc = diff + (int)bitReader[comp_off + 0x116E];  // src: GUESS (medium)
        bitReader[comp_off + 0x116E] = dc;
        coeffs[0] = (short)dc * (short)quantTable[0];

        // AC coefficients: fast lookup first, slow Huffman path on miss
        do {
            int bits = bitReader[0x11C9];  // src: GUESS (medium)
            if (bits < 16) {
                stb_image_jpeg_grow_buffer_a31e0(bitReader);
                bits = bitReader[0x11C9];
            }
            unsigned int cb = bitReader[0x11C8];  // src: GUESS (medium)
            int c = fastLut[(uint64_t)cb >> 23];  // src: GUESS (medium)
            if (c) {
                int s_len = c & 0xF;  // src: GUESS (medium)
                int run = ((c >> 4) & 0xF) + k_idx;  // src: GUESS (medium)
                bitReader[0x11C8] = cb << s_len;
                k_idx = run + 1;
                bitReader[0x11C9] = bits - s_len;
                unsigned char zig = g_ProcessJpegMarker_data[run];  // src: GUESS (medium)
                coeffs[zig] = (short)(c >> 8) * (short)quantTable[zig];
            } else {
                unsigned int bitBuffer = cb;  // src: GUESS (medium)
                if (bits < 16) {
                    stb_image_jpeg_grow_buffer_a31e0(bitReader);
                    cb = bitReader[0x11C8];
                    bitBuffer = cb;
                }
                unsigned char hk = ((unsigned char*)huffAc)[(uint64_t)bitBuffer >> 23];  // src: GUESS (medium)
                int64_t sym_idx;  // src: GUESS (medium)
                unsigned int new_cb;  // src: GUESS (medium)
                int new_bits;  // src: GUESS (medium)
                if (hk == 0xFF) {
                    unsigned int temp = bitBuffer >> 16;  // src: GUESS (medium)
                    unsigned int* maxcode = &huffAc->maxCode;  // src: GUESS (medium)
                    int i = 10;  // src: GUESS (medium)
                    s64 j = 10;  // src: GUESS (medium)
                    while (temp >= *maxcode) {
                        ++i;
                        ++maxcode;
                        ++j;
                    }
                    code_bits = bitReader[0x11C9];
                    if (i == 17)
                        goto bad_huff_sub16;
                    if (i > code_bits)
                        goto bad_huff;
                    new_bits = code_bits - i;
                    new_cb = cb << i;
                    sym_idx = *(int*)((unsigned char*)huffAc + 4 * j + 0x64C) + (int)(g_JPEGDecoder_DecodeBlock_data[j] & (cb >> (32 - i)));
                } else {
                    int bitCount = bitReader[0x11C9];  // src: GUESS (medium)
                    sym_idx = hk;
                    int s_len = ((unsigned char*)huffAc)[hk + 0x500];  // src: GUESS (medium)
                    if (s_len > bitCount)
                        goto bad_huff;
                    new_cb = bitBuffer << s_len;
                    new_bits = bitCount - s_len;
                }
                bitReader[0x11C9] = new_bits;
                bitReader[0x11C8] = new_cb;
                unsigned char r = ((unsigned char*)huffAc)[sym_idx + 0x400];  // src: GUESS (medium)
                int s_ac = r & 0xF;  // src: GUESS (medium)
                if (s_ac != 0) {
                    int run = (r >> 4) + k_idx;  // src: GUESS (medium)
                    k_idx = run + 1;
                    unsigned char zig = g_ProcessJpegMarker_data[run];  // src: GUESS (medium)
                    if (new_bits < s_ac) {
                        stb_image_jpeg_grow_buffer_a31e0(bitReader);
                        new_bits = bitReader[0x11C9];
                        new_cb = bitReader[0x11C8];
                    }
                    unsigned int rol = _rotl(new_cb, s_ac);  // src: GUESS (medium)
                    unsigned int mask = g_JPEGDecoder_DecodeBlock_data[s_ac];  // src: GUESS (medium)
                    short bias = (short)ByteTable_00000000[s_ac] & (short)~((int)new_cb >> 31);  // src: GUESS (medium)
                    bitReader[0x11C9] = new_bits - s_ac;
                    bitReader[0x11C8] = rol & ~mask;
                    short val = (rol & mask) + bias;  // src: GUESS (medium)
                    coeffs[zig] = val * (short)quantTable[zig];
                } else {
                    if (r != 0xF0)
                        return 1;
                    k_idx += 16;  // ZRL: skip 16 zero coefficients
                }
            }
        } while (k_idx < 64);

        return 1;
    }

bad_huff_sub16:
    bitReader[0x11C9] = code_bits - 16;
bad_huff:
    g_LoadJpegImage_a01a0_ptr = "bad huffman code";
    return 0;
}
