// name: ComputeHuffmanCodes  // src: GUESS (confidence: medium) (reads dynamic zlib block header hlit/hdist/hclen, builds code-length and literal/distance Huffman ta)
// sub_1405a1040: stbi__compute_huffman_codes (stb_image zlib dynamic Huffman block header parser)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405a1040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a1040_a1 {
    unsigned char _pad_0[0x34];
    unsigned char literalTable[0x7E4];         // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char distanceTable[0x8];          // 818  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a1040_a1) == 0x820, "Struct_1405a1040_a1 layout");
}

extern "C" int stbi_zhuffman_build(void* a1, const void* sizelist, int num);  // 1405a7330
extern "C" int DecodeHuffmanSymbol_a7680(void* reader, void* table);  // 1405a7680

extern "C" uint8_t DAT_1420b4680[];
extern "C" const char* DAT_143211020;

namespace {

struct ZBuf {
    uint8_t* zbuffer;
    uint8_t* zbuffer_end;
    int num_bits;
    uint32_t code_buffer;
};

// Refills code_buffer with bytes until at least 25 bits are buffered; zero-pads past end.
__forceinline void fill_bits(ZBuf* a) {
    do {
        uint8_t c;
        if (a->zbuffer < a->zbuffer_end) {
            c = *a->zbuffer++;
        } else {
            c = 0;
        }
        a->code_buffer |= (uint32_t)c << a->num_bits;
        a->num_bits += 8;
    } while (a->num_bits <= 24);
}

__forceinline uint32_t zreceive(ZBuf* a, int n) {
    if (a->num_bits < n)
        fill_bits(a);
    uint32_t k = a->code_buffer & ((1 << n) - 1);
    a->code_buffer >>= n;
    a->num_bits -= n;
    return k;
}

}  // namespace

extern "C" int sub_1405a1040(Struct_1405a1040_a1* decoder /* src: GUESS (medium) */) {
    ZBuf* a = (ZBuf*)decoder;  // src: GUESS (low) bit reader state lives at the start of decoder
    uint8_t len_codes[455];
    uint8_t lencodes[19];
    uint16_t z_codelength[1004];

    uint32_t hlit = zreceive(a, 5) + 257;
    uint32_t hdist = zreceive(a, 5) + 1;
    uint32_t hclen = zreceive(a, 4) + 4;
    uint32_t ntot = hlit + hdist;

    memset(lencodes, 0, sizeof(lencodes));
    for (uint32_t i = 0; i < hclen; ++i) {
        int c = zreceive(a, 3);
        lencodes[g_ComputeHuffmanCodes_data[i]] = c;
    }

    // Build the code-length Huffman table (19 symbols).
    if (!stbi_zhuffman_build(z_codelength, lencodes, 19))
        return 0;

    int n = 0;
    while (n < (int)ntot) {
        if (a->num_bits < 16)
            fill_bits(a);
        int c;
        // 9-bit fast lookup; entries with nonzero length carry the code length in bits 9+.
        uint16_t b = z_codelength[a->code_buffer & 0x1FF];
        if (b) {
            int s = b >> 9;
            a->code_buffer >>= s;
            a->num_bits -= s;
            c = b & 0x1FF;
        } else {
            c = DecodeHuffmanSymbol_a7680(decoder, z_codelength);
        }

        if ((uint32_t)c > 18) {
            g_LoadJpegImage_a01a0_ptr = "bad codelengths";
            return 0;
        }

        if (c < 16) {
            len_codes[n++] = c;
        } else {
            // 16: repeat previous length; 17/18: run of zeros.
            uint8_t fill = 0;
            if (c == 16) {
                c = zreceive(a, 2) + 3;
                fill = len_codes[n - 1];
            } else if (c == 17) {
                c = zreceive(a, 3) + 3;
            } else {
                c = zreceive(a, 7) + 11;
            }
            memset(len_codes + n, fill, c);
            n += c;
        }
    }

    if (n != (int)ntot) {
        g_LoadJpegImage_a01a0_ptr = "bad codelengths";
        return 0;
    }

    // Build the literal/length and distance Huffman tables into the output state.
    if (!stbi_zhuffman_build(&decoder->literalTable, len_codes, hlit))
        return 0;
    if (!stbi_zhuffman_build(&decoder->distanceTable, len_codes + hlit, hdist))
        return 0;
    return 1;
}
