// name: stbi__jpeg_decode_block_prog_ac  // src: GUESS (confidence: high) (The source header and structure match stb_image's progressive AC block decoder, a bundled third-part)
// sub_1405a37c0: stbi__jpeg_decode_block_prog_ac
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1405a37c0_hac_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a37c0_hac_p;

extern "C" unsigned long long stb_image_jpeg_grow_buffer_a31e0(unsigned int* a1);  // 1405a31e0

extern "C" const char* DAT_143211020;
extern "C" unsigned int DAT_1420b43d0[];
extern "C" unsigned char DAT_1420b4420[];
extern "C" int DAT_1418f2940[];

// j is the jpeg decoder state viewed as dwords. Slot meanings (src: GUESS (medium), from stb_image field order):
// 0x11C8 code_buf, 0x11C9 code_bits, 0x11CD spec_start, 0x11CE spec_end,
// 0x11CF succ_high, 0x11D0 succ_low, 0x11D1 eob_run.

namespace {
struct Huff {
    unsigned char fast[512];
    unsigned short code[256];
    unsigned char values[256];
    unsigned char size[257];
    unsigned int maxcode[18];
    int delta[17];
};

__forceinline int jpeg_huff_decode(unsigned int* j, Huff* h) {
    if ((int)j[0x11C9] < 16)
        stb_image_jpeg_grow_buffer_a31e0(j);
    unsigned int code_buf = j[0x11C8];
    int c = h->fast[code_buf >> 23];
    int k;
    if (c == 0xFF) {
        unsigned int temp = code_buf >> 16;
        for (k = 10; temp >= h->maxcode[k]; ++k);
        int code_bits = j[0x11C9];
        if (k == 17) {
            j[0x11C9] = code_bits - 16;
            return -1;
        }
        if (k > code_bits)
            return -1;
        c = h->delta[k] + (int)((code_buf >> (32 - k)) & g_JPEGDecoder_DecodeBlock_data[k]);
        j[0x11C9] = code_bits - k;
        j[0x11C8] = code_buf << k;
    } else {
        int code_bits = j[0x11C9];
        int s = h->size[c];
        if (s > code_bits)
            return -1;
        j[0x11C9] = code_bits - s;
        j[0x11C8] = code_buf << s;
    }
    return h->values[c];
}
}  // namespace

extern "C" int sub_1405a37c0(unsigned int* j, short* data, Huff* hac, short* fac) {
    int k = j[0x11CD];
    if (k == 0) {
        g_LoadJpegImage_a01a0_ptr = "can't merge dc and ac";
        return 0;
    }
    int eob_run = j[0x11D1];
    int succ_low = j[0x11D0];
    if (j[0x11CF] == 0) {
        if (eob_run) {
            j[0x11D1] = eob_run - 1;
            return 1;
        }
        do {
            int code_bits = j[0x11C9];
            if (code_bits < 16) {
                stb_image_jpeg_grow_buffer_a31e0(j);
                code_bits = j[0x11C9];
            }
            unsigned int code_buf = j[0x11C8];
            int c = fac[code_buf >> 23];
            if (c) {
                int s = c & 15;
                k += (c >> 4) & 15;
                j[0x11C8] = code_buf << s;
                int zig = g_ProcessJpegMarker_data[k++];
                j[0x11C9] = code_bits - s;
                data[zig] = (c >> 8) << succ_low;
            } else {
                int rs = jpeg_huff_decode(j, hac);
                if (rs < 0) {
                    g_LoadJpegImage_a01a0_ptr = "bad huffman code";
                    return 0;
                }
                int s = rs & 15;
                int r = rs >> 4;
                if (s == 0) {
                    if (r < 15) {
                        int run = 1 << r;
                        j[0x11D1] = run;
                        if (r) {
                            if ((int)j[0x11C9] < r)
                                stb_image_jpeg_grow_buffer_a31e0(j);
                            unsigned int m = g_JPEGDecoder_DecodeBlock_data[r];
                            j[0x11C9] -= r;
                            unsigned int rot = _rotl(j[0x11C8], r);
                            j[0x11C8] = rot & ~m;
                            run = j[0x11D1] + (rot & m);
                        }
                        j[0x11D1] = run - 1;
                        return 1;
                    }
                    k += 16;
                } else {
                    k += r;
                    int zig = g_ProcessJpegMarker_data[k++];
                    if ((int)j[0x11C9] < s)
                        stb_image_jpeg_grow_buffer_a31e0(j);
                    int cb = j[0x11C8];
                    unsigned int rot = _rotl(cb, s);
                    j[0x11C9] -= s;
                    short sgn = ByteTable_00000000[s] & ~(cb >> 31);
                    unsigned int m = g_JPEGDecoder_DecodeBlock_data[s];
                    j[0x11C8] = rot & ~m;
                    data[zig] = ((short)(rot & m) + sgn) << succ_low;
                }
            }
        } while (k <= (int)j[0x11CE]);
        return 1;
    } else {
        // refinement scan (succ_high != 0)
        short bit = 1 << succ_low;
        if (eob_run) {
            j[0x11D1] = eob_run - 1;
            for (; k <= (int)j[0x11CE]; ++k) {
                short* p = &data[g_ProcessJpegMarker_data[k]];
                if (*p != 0) {
                    if ((int)j[0x11C9] < 1)
                        stb_image_jpeg_grow_buffer_a31e0(j);
                    int cb = j[0x11C8];
                    j[0x11C8] = cb * 2;
                    j[0x11C9] -= 1;
                    if (cb < 0) {
                        if ((*p & bit) == 0) {
                            if (*p > 0)
                                *p += bit;
                            else
                                *p -= bit;
                        }
                    }
                }
            }
            return 1;
        } else {
            do {
                int rs = jpeg_huff_decode(j, hac);
                if (rs < 0) {
                    g_LoadJpegImage_a01a0_ptr = "bad huffman code";
                    return 0;
                }
                int s = rs & 15;
                int r = rs >> 4;
                if (s == 0) {
                    if (r < 15) {
                        int run = (1 << r) - 1;
                        j[0x11D1] = run;
                        if (r) {
                            if ((int)j[0x11C9] < r)
                                stb_image_jpeg_grow_buffer_a31e0(j);
                            unsigned int rot = _rotl(j[0x11C8], r);
                            unsigned int m = g_JPEGDecoder_DecodeBlock_data[r];
                            j[0x11C9] -= r;
                            j[0x11C8] = rot & ~m;
                            j[0x11D1] = run + (rot & m);
                        }
                        r = 64;
                    }
                } else {
                    if (s != 1) {
                        g_LoadJpegImage_a01a0_ptr = "bad huffman code";
                        return 0;
                    }
                    if ((int)j[0x11C9] < 1)
                        stb_image_jpeg_grow_buffer_a31e0(j);
                    int cb = j[0x11C8];
                    s = bit;
                    j[0x11C8] = cb * 2;
                    j[0x11C9] -= 1;
                    if (cb >= 0)
                        s = -bit;
                }
                while (k <= (int)j[0x11CE]) {
                    short* p = &data[g_ProcessJpegMarker_data[k++]];
                    if (*p != 0) {
                        if ((int)j[0x11C9] < 1)
                            stb_image_jpeg_grow_buffer_a31e0(j);
                        int cb = j[0x11C8];
                        j[0x11C8] = cb * 2;
                        j[0x11C9] -= 1;
                        if (cb < 0) {
                            if ((*p & bit) == 0) {
                                if (*p > 0)
                                    *p += bit;
                                else
                                    *p -= bit;
                            }
                        }
                    } else {
                        if (r == 0) {
                            *p = s;
                            break;
                        }
                        --r;
                    }
                }
            } while (k <= (int)j[0x11CE]);
            return 1;
        }
    }
}
