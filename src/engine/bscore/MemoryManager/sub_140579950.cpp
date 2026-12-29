// name: stbi__parse_huffman_block  // src: GUESS (confidence: medium) (stb_image DEFLATE block decoder: literal/match loop, zhuff_decode, end-of-block sym 256, "bad dist" )
// sub_140579950: stb_image stbi__parse_huffman_block DEFLATE block decoder
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" int InflateOutputBuffer_Grow(void* self, void* writePos, int need);  // 14057b180
extern "C" long long ReadHuffmanSymbol(void* a1, void* a2);  // 14057b270

extern "C" int DAT_1420b3b78[];
extern "C" int DAT_1420b3bf8[];
extern "C" int DAT_1420b4080[];
extern "C" int DAT_1420b4100[];
extern "C" const char* DAT_1432049e0;

namespace {

struct ZBuf {
    uint8_t* zbuffer;
    uint8_t* zbuffer_end;
    int num_bits;
    uint32_t code_buffer;
    char* zout;
    char* zout_start;
    char* zout_end;
    uint32_t z_expandable;
    uint16_t z_length[994];
    uint16_t z_distance[994];
};

__forceinline void fill_bits(ZBuf* a /* src: GUESS (medium) */) {
    do {
        uint8_t b;  // src: GUESS (medium)
        if (a->zbuffer < a->zbuffer_end) {
            b = *a->zbuffer++;
        } else {
            b = 0;
        }
        a->code_buffer |= (uint32_t)b << a->num_bits;
        a->num_bits += 8;
    } while (a->num_bits <= 24);
}

__forceinline int zhuff_decode(ZBuf* a /* src: GUESS (medium) */, uint16_t* z /* src: GUESS (medium) */) {
    if (a->num_bits < 16)
        fill_bits(a);
    int c = z[a->code_buffer & 0x1FF];  // src: GUESS (medium)
    if (c) {
        int s = (unsigned int)c >> 9;  // src: GUESS (medium)
        a->code_buffer >>= s;
        a->num_bits -= s;
        return c & 0x1FF;
    }
    return ReadHuffmanSymbol(a, z);
}

__forceinline uint32_t zreceive(ZBuf* a /* src: GUESS (medium) */, int n /* src: GUESS (medium) */) {
    if (a->num_bits < n)
        fill_bits(a);
    uint32_t k = a->code_buffer & ((1 << n) - 1);  // src: GUESS (medium)
    a->code_buffer >>= n;
    a->num_bits -= n;
    return k;
}

}  // namespace

extern "C" int sub_140579950(ZBuf* zbuf /* src: GUESS (high) */) {
    char* zout = zbuf->zout;
    for (;;) {
        int sym = zhuff_decode(zbuf, zbuf->z_length);  // src: GUESS (medium)
        if (sym < 256) {
            if (sym < 0) {
                g_ModManager_LoadPNGIntoScaleformTexture_ptr = "bad huffman code";
                return 0;
            }
            if (zout >= zbuf->zout_end) {
                if (!InflateOutputBuffer_Grow(zbuf, zout, 1))
                    return 0;
                zout = zbuf->zout;
            }
            *zout++ = sym;
        } else {
            if (sym == 256) {  // end of block
                zbuf->zout = zout;
                return 1;
            }
            int match_len = g_pszSMQuestNode[sym + 1];  // src: GUESS (medium)
            int len_extra_bits = Setting_bDisplayMarkWarning_Animation[sym + 1];  // src: GUESS (medium)
            if (len_extra_bits)
                match_len += zreceive(zbuf, len_extra_bits);

            sym = zhuff_decode(zbuf, zbuf->z_distance);
            if (sym < 0) {
                g_ModManager_LoadPNGIntoScaleformTexture_ptr = "bad huffman code";
                return 0;
            }
            int match_dist = g_stbi_parse_huffman_block_79950_data[sym];  // src: GUESS (medium)
            int dist_extra_bits = g_stbi_parse_huffman_block_79950_data_2[sym];  // src: GUESS (medium)
            if (dist_extra_bits)
                match_dist += zreceive(zbuf, dist_extra_bits);

            if (zout - zbuf->zout_start < match_dist) {
                g_ModManager_LoadPNGIntoScaleformTexture_ptr = "bad dist";
                return 0;
            }
            if (zout + match_len > zbuf->zout_end) {
                if (!InflateOutputBuffer_Grow(zbuf, zout, match_len))
                    return 0;
                zout = zbuf->zout;
            }
            uint8_t* src = (uint8_t*)(zout - match_dist);  // src: GUESS (medium)
            if (match_dist == 1) {
                uint8_t run_byte = *src;  // src: GUESS (medium)
                if (match_len) {
                    do
                        *zout++ = run_byte;
                    while (--match_len);
                }
            } else {
                if (match_len) {
                    do
                        *zout++ = *src++;
                    while (--match_len);
                }
            }
        }
    }
}
