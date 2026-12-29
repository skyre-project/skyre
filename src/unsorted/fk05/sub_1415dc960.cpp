// name: stbi__jpeg_decode_block_prog_ac  // src: GUESS (confidence: high) (header comment names it; progressive AC spectral-selection and successive-approximation logic matche)
// sub_1415dc960: stbi__jpeg_decode_block_prog_ac (progressive JPEG AC block decode)
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct stbi_jpeg;
extern "C" void stbi_grow_buffer_unsafe(void* j);  // 1415dd8e0

extern "C" unsigned int DAT_141b54f80[];
extern "C" int16_t DAT_141b550e0[];
extern "C" uint8_t DAT_141b55120[];

namespace {
struct Jpeg {
    char pad[0x4720];
    uint32_t code_buffer;               // 0x4720
    int32_t code_bits;                  // 0x4724
    char pad2[0x4734 - 0x4728];
    int32_t spec_start;                 // 0x4734
    int32_t spec_end;                   // 0x4738
    int32_t succ_high;                  // 0x473c
    int32_t succ_low;                   // 0x4740
    int32_t eob_run;                    // 0x4744
};

struct Huffman {
    uint8_t fast[512];                  // 0x000
    uint16_t code[256];                 // 0x200
    uint8_t values[256];                // 0x400
    uint8_t size[257];                  // 0x500
    uint32_t maxcode[18];               // 0x604
    int32_t delta[17];                  // 0x64c
};

__forceinline int huff_decode(Jpeg* j, Huffman* h) {
    if (j->code_bits < 16)
        stbi_grow_buffer_unsafe(j);
    int c = h->fast[j->code_buffer >> 23];
    if (c != 0xff) {
        int s = h->size[c];
        if (s > j->code_bits)
            return -1;
        j->code_buffer <<= s;
        j->code_bits -= s;
        return h->values[c];
    }
    uint32_t temp = j->code_buffer >> 16;
    int k;
    for (k = 10; temp >= h->maxcode[k]; ++k);
    if (k == 17) {
        j->code_bits -= 16;
        return -1;
    }
    if (k > j->code_bits)
        return -1;
    int c2 = ((j->code_buffer >> (32 - k)) & Table_stbi_jpeg_huffman_decode[k]) + h->delta[k];
    j->code_bits -= k;
    j->code_buffer <<= k;
    return h->values[c2];
}

__forceinline int extend_receive(Jpeg* j, int n) {
    if (j->code_bits < n)
        stbi_grow_buffer_unsafe(j);
    int sgn = (int32_t)j->code_buffer >> 31;
    uint32_t k = _rotl(j->code_buffer, n);
    j->code_bits -= n;
    j->code_buffer = k & ~Table_stbi_jpeg_huffman_decode[n];
    k &= Table_stbi_jpeg_huffman_decode[n];
    return k + (ByteTable_00000000_25[n * 2] & ~sgn);
}

__forceinline int get_bits(Jpeg* j, int n) {
    if (j->code_bits < n)
        stbi_grow_buffer_unsafe(j);
    uint32_t k = _rotl(j->code_buffer, n);
    j->code_bits -= n;
    j->code_buffer = k & ~Table_stbi_jpeg_huffman_decode[n];
    return k & Table_stbi_jpeg_huffman_decode[n];
}

__forceinline int get_bit(Jpeg* j) {
    if (j->code_bits < 1)
        stbi_grow_buffer_unsafe(j);
    uint32_t k = j->code_buffer;
    j->code_buffer += k;
    j->code_bits -= 1;
    return k & 0x80000000;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1415dc960(stbi_jpeg* j_in, int16_t* data, Huffman* hac, int16_t* fast_ac) {
    Jpeg* j = (Jpeg*)j_in;
    int k = j->spec_start;
    if (k == 0)
        return 0;

    if (j->succ_high == 0) {
        int shift = j->succ_low;
        if (j->eob_run != 0) {
            --j->eob_run;
            return 1;
        }
        do {
            if (j->code_bits < 16)
                stbi_grow_buffer_unsafe(j);
            int c = (j->code_buffer >> 23) & 511;
            int r = fast_ac[c];
            if (r) {
                k += (r >> 4) & 15;
                int s = r & 15;
                j->code_buffer <<= s;
                j->code_bits -= s;
                int zig = Table_ProcessJPEGMarker[k++];
                data[zig] = (int16_t)((r >> 8) << shift);
            } else {
                int rs = huff_decode(j, hac);
                if (rs < 0)
                    return 0;
                int s = rs & 15;
                int zeroRun = rs >> 4;
                if (s == 0) {
                    if (zeroRun < 15) {
                        j->eob_run = 1 << zeroRun;
                        if (zeroRun)
                            j->eob_run += get_bits(j, zeroRun);
                        --j->eob_run;
                        break;
                    }
                    k += 16;
                } else {
                    k += zeroRun;
                    int zig = Table_ProcessJPEGMarker[k++];
                    data[zig] = (int16_t)(extend_receive(j, s) << shift);
                }
            }
        } while (k <= j->spec_end);
    } else {
        int16_t bit = (int16_t)(1 << j->succ_low);
        if (j->eob_run != 0) {
            --j->eob_run;
            for (; k <= j->spec_end; ++k) {
                int16_t* p = &data[Table_ProcessJPEGMarker[k]];
                if (*p != 0) {
                    if (get_bit(j)) {
                        if ((*p & bit) == 0) {
                            if (*p > 0)
                                *p += bit;
                            else
                                *p -= bit;
                        }
                    }
                }
            }
        } else {
            do {
                int rs = huff_decode(j, hac);
                if (rs < 0)
                    return 0;
                int s = rs & 15;
                int r = rs >> 4;
                if (s == 0) {
                    if (r < 15) {
                        j->eob_run = (1 << r) - 1;
                        if (r)
                            j->eob_run += get_bits(j, r);
                        r = 64;
                    }
                } else {
                    if (s != 1)
                        return 0;
                    if (get_bit(j))
                        s = bit;
                    else
                        s = -bit;
                }
                while (k <= j->spec_end) {
                    int16_t* p = &data[Table_ProcessJPEGMarker[k++]];
                    if (*p != 0) {
                        if (get_bit(j)) {
                            if ((*p & bit) == 0) {
                                if (*p > 0)
                                    *p += bit;
                                else
                                    *p -= bit;
                            }
                        }
                    } else {
                        if (r == 0) {
                            *p = (int16_t)s;
                            break;
                        }
                        --r;
                    }
                }
            } while (k <= j->spec_end);
        }
    }
    return 1;
}
