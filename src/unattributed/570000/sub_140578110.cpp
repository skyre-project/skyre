// name: Zlib_ComputeHuffmanCodes  // src: GUESS (confidence: medium) (parses RFC 1951 HLIT/HDIST/HCLEN dynamic tables; stb_image-style inflate helper)
// sub_140578110: stbi__compute_huffman_codes (parses deflate dynamic Huffman tables)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" int BuildZlibHuffmanTable(void* a1, const void* sizelist, int num);  // 14057af20
extern "C" long long ReadHuffmanSymbol(void* a1, void* a2);  // 14057b270

extern "C" const unsigned char DAT_1420b4198[];
extern "C" const char* DAT_1432049e0;

namespace {

struct Zbuf {
    unsigned char* zbuffer;
    unsigned char* zbuffer_end;
    int num_bits;
    unsigned int code_buffer;
    unsigned char _pad_18[0x1C];
    unsigned char unk34[0x7E4];         // 34
    unsigned char unk818[0x1];          // 818 only its address is used: extent unknown
};

__forceinline void fill_bits(Zbuf* zb /* src: GUESS (medium) (deflate bit reader state) */) {
    do {
        unsigned char c;
        if (zb->zbuffer < zb->zbuffer_end) {
            c = *zb->zbuffer++;
        } else {
            c = 0;
        }
        zb->code_buffer |= (unsigned int)c << zb->num_bits;
        zb->num_bits += 8;
    } while (zb->num_bits <= 24);
}

__forceinline unsigned int zreceive(Zbuf* zb /* src: GUESS (medium) (deflate bit reader state) */, int n) {
    if (zb->num_bits < n) fill_bits(zb);
    unsigned int k = zb->code_buffer & ((1 << n) - 1);
    zb->code_buffer >>= n;
    zb->num_bits -= n;
    return k;
}

struct Zhuffman {
    uint16_t fast[512];
    uint16_t firstcode[16];
    int maxcode[17];
    uint16_t firstsymbol[16];
    unsigned char size[288];
    uint16_t value[288];
};

__forceinline int zhuffman_decode(Zbuf* zb /* src: GUESS (medium) (deflate bit reader state) */, Zhuffman* z) {
    if (zb->num_bits < 16) fill_bits(zb);
    int b = z->fast[zb->code_buffer & 0x1FF];
    if (b) {
        int s = b >> 9;
        zb->code_buffer >>= s;
        zb->num_bits -= s;
        return b & 0x1FF;
    }
    return ReadHuffmanSymbol(zb, z);
}

}  // namespace

extern "C" int sub_140578110(Zbuf* zb /* src: GUESS (medium) (deflate bit reader state) */) {
    Zhuffman z_codelength;  // src: GUESS (high) (code-length Huffman table)
    unsigned char lencodes[455];  // src: GUESS (high) (combined literal/distance code lengths)
    unsigned char codelength_sizes[19];  // src: GUESS (high) (19 code-length code sizes)

    int hlit = zreceive(zb, 5) + 257;  // src: GUESS (high) (RFC 1951 HLIT)
    int hdist = zreceive(zb, 5) + 1;  // src: GUESS (high) (RFC 1951 HDIST)
    int hclen = zreceive(zb, 4) + 4;  // src: GUESS (high) (RFC 1951 HCLEN)
    int n = 0;  // src: GUESS (high) (count of code lengths decoded so far)

    memset(codelength_sizes, 0, sizeof(codelength_sizes));
    for (int i = 0; i < hclen; ++i) {  // src: GUESS (high) (loop index)
        int s = zreceive(zb, 3);  // src: GUESS (medium) (code-length code size)
        codelength_sizes[g_Zlib_ComputeHuffmanCodes_data[i]] = s;
    }

    if (!BuildZlibHuffmanTable(&z_codelength, codelength_sizes, 19))
        return 0;

    while (n < hlit + hdist) {
        int c = zhuffman_decode(zb, &z_codelength);  // src: GUESS (medium) (decoded code-length symbol)
        if (c < 0 || c >= 19) {
            g_ModManager_LoadPNGIntoScaleformTexture_ptr = "bad codelengths";
            return 0;
        }
        if (c < 16) {
            lencodes[n++] = c;
        } else {
            unsigned char fill = 0;  // src: GUESS (medium) (repeat value for symbol 16)
            if (c == 16) {
                c = zreceive(zb, 2) + 3;
                fill = lencodes[n - 1];
            } else if (c == 17) {
                c = zreceive(zb, 3) + 3;
            } else {
                c = zreceive(zb, 7) + 11;
            }
            memset(lencodes + n, fill, c);
            n += c;
        }
    }

    if (n != hlit + hdist) {
        g_ModManager_LoadPNGIntoScaleformTexture_ptr = "bad codelengths";
        return 0;
    }
    // Build literal/length table, then distance table (sub_14057af20 = BuildZlibHuffmanTable)
    if (!BuildZlibHuffmanTable(&zb->unk34, lencodes, hlit))
        return 0;
    if (!BuildZlibHuffmanTable(&zb->unk818, lencodes + hlit, hdist))
        return 0;
    return 1;
}
