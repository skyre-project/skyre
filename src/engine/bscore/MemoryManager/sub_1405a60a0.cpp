// name: ZlibInflateStream  // src: GUESS (confidence: low) (stb_image-style zlib header check, then a loop over DEFLATE blocks with Huffman table setup)
// sub_1405a60a0: stbi__parse_zlib (stb_image zlib/DEFLATE stream parser)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
struct InfState {
    uint8_t* zbuffer;
    uint8_t* zbuffer_end;
    int num_bits;
    uint32_t code_buffer;
    unsigned char _pad_18[0x1C];
    unsigned char unk34[0x7E4];         // 34
    unsigned char unk818[0x1];          // 818 only its address is used: extent unknown
};
}  // namespace

extern "C" const char* DAT_143211020;
extern "C" uint8_t DAT_143211030[];
extern "C" uint8_t DAT_1432110c0[];
extern "C" uint8_t DAT_143211130[];
extern "C" uint8_t DAT_143211148[];
extern "C" uint8_t DAT_143211150[];
extern "C" uint8_t DAT_14321116f;

extern "C" int InflateStoredBlock(InfState* z /* src: GUESS (medium) */);  // 1405a5f10
extern "C" int ComputeHuffmanCodes(InfState* z /* src: GUESS (medium) */);  // 1405a1040
extern "C" int stbi_parse_huffman_block_a4eb0(InfState* z /* src: GUESS (medium) */);  // 1405a4eb0
extern "C" int stbi_zhuffman_build(void* table /* src: GUESS (medium) */, const void* code_lengths /* src: GUESS (medium) */, int symbol_count /* src: GUESS (medium) */);  // 1405a7330

namespace {
__forceinline uint8_t zget8(InfState* z) {
    if (z->zbuffer >= z->zbuffer_end)
        return 0;
    return *z->zbuffer++;
}

__forceinline void fill_bits(InfState* z) {
    do {
        z->code_buffer |= (uint32_t)zget8(z) << z->num_bits;
        z->num_bits += 8;
    } while (z->num_bits <= 24);
}

__forceinline uint32_t zreceive(InfState* z, int n) {
    if (z->num_bits < n)
        fill_bits(z);
    uint32_t k = z->code_buffer & ((1 << n) - 1);
    z->code_buffer >>= n;
    z->num_bits -= n;
    return k;
}

__forceinline int parse_zlib_header(InfState* z /* src: GUESS (high) */) {
    int cmf = zget8(z);
    int cm = cmf & 15;
    int flg = zget8(z);
    if ((cmf * 256 + flg) % 31 != 0) {
        g_LoadJpegImage_a01a0_ptr = "bad zlib header";
        return 0;
    }
    if (flg & 32) {
        g_LoadJpegImage_a01a0_ptr = "no preset dict";
        return 0;
    }
    if (cm != 8) {
        g_LoadJpegImage_a01a0_ptr = "bad compression";
        return 0;
    }
    return 1;
}
}  // namespace

extern "C" int sub_1405a60a0(InfState* z /* src: GUESS (high) */, int parse_header /* src: GUESS (medium) */) {
    int is_final, block_type;  // src: GUESS (medium)
    if (parse_header)
        if (!parse_zlib_header(z))
            return 0;
    z->num_bits = 0;
    z->code_buffer = 0;
    do {
        is_final = zreceive(z, 1);
        block_type = zreceive(z, 2);
        if (block_type == 0) {
            if (!InflateStoredBlock(z))
                return 0;
        } else if (block_type == 3) {
            return 0;
        } else {
            // Fixed Huffman tables are built once, on first use.
            if (block_type == 1) {
                if (!g_ZlibInflateStream_flag) {
                    memset(g_ZlibInflateStream_data, 8, 144);
                    memset(g_ZlibInflateStream_data_2, 9, 112);
                    memset(g_ZlibInflateStream_qword, 7, 24);
                    memset(g_ZlibInflateStream_int, 8, 8);
                    memset(g_ZlibInflateStream_data_3, 5, 32);
                }
                if (!stbi_zhuffman_build(&z->unk34, g_ZlibInflateStream_data, 288))
                    return 0;
                if (!stbi_zhuffman_build(&z->unk818, g_ZlibInflateStream_data_3, 32))
                    return 0;
            } else {
                if (!ComputeHuffmanCodes(z))
                    return 0;
            }
            if (!stbi_parse_huffman_block_a4eb0(z))
                return 0;
        }
    } while (!is_final);
    return 1;
}
