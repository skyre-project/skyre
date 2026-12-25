// name: DecodeJPEGBlock  // src: GUESS (confidence: medium) (stb_image-style JPEG Huffman DC/AC block decoder; dequantizes into a 64-entry zigzag block)
// sub_1415dd240: stbi__jpeg_decode_block (JPEG Huffman DC + fast AC block decoder)
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1415dd240_hac_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415dd240_hac_raw;

// Opaque_1415dd240_hdc_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415dd240_hdc_raw;

struct stbi_jpeg;

extern "C" void stbi_grow_buffer_unsafe(void* j);  // 1415dd8e0

extern "C" uint32_t DAT_141b54f80[];
extern "C" int32_t DAT_141b550e0[];
extern "C" uint8_t DAT_141b55120[];

namespace {

struct stbi_huffman {
    uint8_t fast[512];
    uint16_t code[256];
    uint8_t values[256];
    uint8_t size[257];
    uint32_t maxcode[18];
    int32_t delta[17];
};

// jw[0x11C8] is the bit buffer, jw[0x11C9] the number of valid bits left in it.
// jw[0x18 * b + 0x116E] holds the per-component DC predictor.
static __forceinline int decode_huff(uint32_t* j_words, stbi_huffman* h) {
    uint32_t temp;
    int c, k;

    if ((int)j_words[0x11C9] < 16) {
        stbi_grow_buffer_unsafe(j_words);
    }

    temp = j_words[0x11C8];
    c = h->fast[temp >> 23];
    if (c != 255) {
        int n = h->size[c];
        int bits = j_words[0x11C9];
        if (n > bits)
            return -1;
        j_words[0x11C8] = temp << n;
        j_words[0x11C9] = bits - n;
        return h->values[c];
    }

    temp >>= 16;
    for (k = 10;; ++k)
        if (temp < h->maxcode[k])
            break;
    if (k == 17) {
        j_words[0x11C9] -= 16;
        return -1;
    }

    if (k > (int)j_words[0x11C9])
        return -1;

    c = ((j_words[0x11C8] >> (32 - k)) & Table_stbi_jpeg_huffman_decode[k]) + h->delta[k];
    j_words[0x11C9] -= k;
    j_words[0x11C8] <<= k;
    return h->values[c];
}

}  // namespace

extern "C" int sub_1415dd240(
    stbi_jpeg* j,
    int16_t* data,
    stbi_huffman* hdc,
    stbi_huffman* hac,
    int16_t* fac,
    int b,
    uint8_t* dequant) {
    uint32_t* jw = (uint32_t*)j;

    if ((int)jw[0x11C9] < 16) {
        stbi_grow_buffer_unsafe(j);
    }

    int dcCategory = decode_huff(jw, hdc);  // src: GUESS (medium) (DC size category from Huffman table)
    if (dcCategory < 0)
        return 0;

    memset(data, 0, 64 * sizeof(data[0]));

    int diff;  // src: GUESS (medium) (DC difference, sign-extended from dcCategory bits)
    if (dcCategory) {
        if ((int)jw[0x11C9] < dcCategory)
            stbi_grow_buffer_unsafe(j);
        int sgn = (int32_t)jw[0x11C8] >> 31;
        uint32_t k = _rotl(jw[0x11C8], dcCategory);
        jw[0x11C9] -= dcCategory;
        jw[0x11C8] = k & ~Table_stbi_jpeg_huffman_decode[dcCategory];
        k &= Table_stbi_jpeg_huffman_decode[dcCategory];
        diff = (int)k + (ByteTable_00000000_25[dcCategory] & ~sgn);
    } else {
        diff = 0;
    }

    int zigIdx = 1;  // src: GUESS (high) (next zigzag coefficient index, starts after DC)
    int dcValue = (int)jw[0x18LL * b + 0x116E] + diff;  // src: GUESS (medium) (running DC predictor)
    jw[0x18LL * b + 0x116E] = dcValue;
    data[0] = dcValue * dequant[0];

    do {
        uint32_t zig;
        int peekIdx, fastEntry, acSize;  // src: GUESS (low) (fast AC lookup index and entry)
        if ((int)jw[0x11C9] < 16)
            stbi_grow_buffer_unsafe(j);
        peekIdx = jw[0x11C8] >> 23;
        fastEntry = fac[peekIdx];
        if (fastEntry) {
            zigIdx += (fastEntry >> 4) & 15;
            acSize = fastEntry & 15;
            jw[0x11C8] <<= acSize;
            jw[0x11C9] -= acSize;
            zig = Table_ProcessJPEGMarker[zigIdx++];
            data[zig] = (fastEntry >> 8) * dequant[zig];
        } else {
            int runSizeByte = decode_huff(jw, hac);  // src: GUESS (medium) (AC run/size symbol)
            if (runSizeByte < 0)
                return 0;
            acSize = runSizeByte & 15;
            int run = runSizeByte >> 4;  // src: GUESS (medium) (zero-run length)
            if (acSize == 0) {
                if (runSizeByte != 0xF0)
                    break;
                zigIdx += 16;
            } else {
                zigIdx += run;
                zig = Table_ProcessJPEGMarker[zigIdx++];
                if ((int)jw[0x11C9] < acSize)
                    stbi_grow_buffer_unsafe(j);
                int sgn = (int32_t)jw[0x11C8] >> 31;
                uint32_t bits = _rotl(jw[0x11C8], acSize);  // src: GUESS (medium) (raw AC magnitude bits)
                jw[0x11C9] -= acSize;
                jw[0x11C8] = bits & ~Table_stbi_jpeg_huffman_decode[acSize];
                bits &= Table_stbi_jpeg_huffman_decode[acSize];
                int16_t val = (uint16_t)bits + ((uint16_t)ByteTable_00000000_25[acSize] & ~(uint16_t)sgn);
                data[zig] = val * dequant[zig];
            }
        }
    } while (zigIdx < 64);

    return 1;
}
