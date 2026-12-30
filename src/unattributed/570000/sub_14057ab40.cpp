// name: ParseZlibStream  // src: GUESS (confidence: medium) (stb_image-style zlib parser: checks header, loops DEFLATE blocks, dispatches stored/fixed/dynamic vi)
// sub_14057ab40: stbi zlib decompression stream parser (stbi__parse_zlib)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14057ab40_zstate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057ab40_zstate {
    unsigned char _pad_0[0x34];
    unsigned char lengthTable[0x7E4];         // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char distanceTable[0x8];          // 818  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14057ab40_zstate) == 0x820, "Struct_14057ab40_zstate layout");
}

extern "C" long long inflate_stored_block(char* inflater);  // 14057a9b0
extern "C" int Zlib_ComputeHuffmanCodes(char* zb);  // 140578110
extern "C" int stbi_parse_huffman_block_79950(char* zbuf);  // 140579950
extern "C" int BuildZlibHuffmanTable(void* a1, const void* sizelist, int num);  // 14057af20

extern "C" const char* DAT_1432049e0;
extern "C" unsigned char DAT_1432049f0[];
extern "C" unsigned char DAT_143204a80[];
extern "C" unsigned char DAT_143204af0[];
extern "C" unsigned char DAT_143204b08[];
extern "C" unsigned char DAT_143204b10[];
extern "C" unsigned char DAT_143204b2f;

namespace {
struct ZBuf {
    unsigned char* zbuffer;
    unsigned char* zbuffer_end;
    int num_bits;
    unsigned int code_buffer;
};

__forceinline unsigned char zget8(ZBuf* z /* src: GUESS (high) bit reader state */) {
    if (z->zbuffer >= z->zbuffer_end) return 0;
    return *z->zbuffer++;
}

__forceinline void fill_bits(ZBuf* z) {
    do {
        z->code_buffer |= (unsigned int)zget8(z) << z->num_bits;
        z->num_bits += 8;
    } while (z->num_bits <= 24);
}

__forceinline unsigned int zreceive(ZBuf* z, int n) {
    unsigned int k;  // src: GUESS (medium) extracted bit field
    if (z->num_bits < n) fill_bits(z);
    k = z->code_buffer & ((1 << n) - 1);
    z->code_buffer >>= n;
    z->num_bits -= n;
    return k;
}

__forceinline int parse_zlib_header(ZBuf* z /* src: GUESS (high) bit reader state */) {
    int cmf = zget8(z);  // src: GUESS (high) CMF byte of the zlib header
    int cm = cmf & 15;  // src: GUESS (high) compression method nibble
    int flg = zget8(z);  // src: GUESS (high) FLG byte of the zlib header
    if ((cmf * 256 + flg) % 31 != 0) {
        g_ModManager_LoadPNGIntoScaleformTexture_ptr = "bad zlib header";
        return 0;
    }
    if (flg & 32) {
        g_ModManager_LoadPNGIntoScaleformTexture_ptr = "no preset dict";
        return 0;
    }
    if (cm != 8) {
        g_ModManager_LoadPNGIntoScaleformTexture_ptr = "bad compression";
        return 0;
    }
    return 1;
}
}  // namespace

extern "C" int sub_14057ab40(Struct_14057ab40_zstate* zstate /* src: GUESS (high) */, int parse_header /* src: GUESS (medium) */) {
    ZBuf* z = (ZBuf*)zstate;  // src: GUESS (high) bit reader over the same stream
    int is_final, block_type;  // src: GUESS (medium) last-block flag and DEFLATE block type
    if (parse_header) {
        if (!parse_zlib_header(z)) return 0;
    }
    z->num_bits = 0;
    z->code_buffer = 0;
    do {
        is_final = zreceive(z, 1);
        block_type = zreceive(z, 2);
        if (block_type == 0) {
            if (!(int)inflate_stored_block((char*)zstate)) return 0;
        } else if (block_type == 3) {
            return 0;
        } else {
            if (block_type == 1) {
                // build the fixed Huffman tables once
                if (!g_ParseZlibStream_flag) {
                    for (int i = 0; i <= 143; ++i) g_ParseZlibStream_data[i] = 8;  // src: GUESS (medium) loop index over literal/length code lengths
                    for (int i = 144; i <= 255; ++i) g_ParseZlibStream_data_2[i - 144] = 9;  // src: GUESS (medium) loop index over literal/length code lengths
                    for (int i = 256; i <= 279; ++i) g_ParseZlibStream_ptr[i - 256] = 7;  // src: GUESS (medium) loop index over literal/length code lengths
                    for (int i = 280; i <= 287; ++i) g_ParseZlibStream_int[i - 280] = 8;  // src: GUESS (medium) loop index over literal/length code lengths
                    for (int i = 0; i <= 31; ++i) g_ParseZlibStream_data_3[i] = 5;  // src: GUESS (medium) loop index over distance code lengths
                }
                if (!BuildZlibHuffmanTable(&zstate->lengthTable, g_ParseZlibStream_data, 288)) return 0;
                if (!BuildZlibHuffmanTable(&zstate->distanceTable, g_ParseZlibStream_data_3, 32)) return 0;
            } else {
                if (!Zlib_ComputeHuffmanCodes((char*)zstate)) return 0;
            }
            if (!stbi_parse_huffman_block_79950((char*)zstate)) return 0;
        }
    } while (!is_final);
    return 1;
}
