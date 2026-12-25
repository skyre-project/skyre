// name: ParseHuffmanBlock  // src: GUESS (confidence: high) (Huffman literal/length/distance decode loop with back-reference copy; the stb_image-style zlib infla)
// sub_1415d8fe0: deflate Huffman block decompression loop
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct HuffmanBitReader;

extern "C" unsigned long long BSMemStorage_SetWritePosition(void* self, void* pos, int n);  // 1415d92f0
extern "C" unsigned int DecodeHuffmanSymbol_d9460(HuffmanBitReader* a, void* b);  // 1415d9460

extern "C" int DAT_141b54a70[];
extern "C" int DAT_141b54bcc[];
extern "C" int DAT_141b54f00[];
extern "C" int DAT_141b55060[];

namespace {
struct ZStream {
    uint8_t* zbuffer;
    uint8_t* zbuffer_end;
    int num_bits;
    uint32_t code_buffer;
    char* zout;
    char* zout_start;
    char* zout_end;
    uint32_t z_expandable;
    uint16_t fast_lit[512];
    unsigned char _pad_434[0x3E4];
    unsigned char unk818[0x1];  // 818 only its address is used: extent unknown
};

__forceinline void fill_bits(ZStream* a) {
    uint8_t* end = a->zbuffer_end;
    do {
        uint8_t c;
        if (a->zbuffer < end) {
            c = *a->zbuffer++;
        } else {
            c = 0;
        }
        a->code_buffer |= (unsigned int)c << a->num_bits;
        a->num_bits += 8;
    } while (a->num_bits <= 24);
}

__forceinline unsigned int zreceive(ZStream* a, int n) {
    if (a->num_bits < n)
        fill_bits(a);
    unsigned int k = a->code_buffer & ((1 << n) - 1);
    a->code_buffer >>= n;
    a->num_bits -= n;
    return k;
}

__forceinline int zhuffman_decode(ZStream* a, char* z) {
    if (a->num_bits < 16)
        fill_bits(a);
    int b = *(uint16_t*)(z + 2 * (a->code_buffer & 0x1FF));
    if (b) {
        int s = b >> 9;
        a->code_buffer >>= s;
        a->num_bits -= s;
        return b & 0x1FF;
    }
    return DecodeHuffmanSymbol_d9460((HuffmanBitReader*)a, z);
}
}  // namespace

extern "C" int sub_1415d8fe0(ZStream* a) {
    char* zout = a->zout;
    for (;;) {
        int z = zhuffman_decode(a, (char*)&a->fast_lit[0]);
        if (z < 256) {
            if (z < 0)
                return 0;
            if (zout >= a->zout_end) {
                if (!(unsigned int)BSMemStorage_SetWritePosition(a, zout, 1))
                    return 0;
                zout = a->zout;
            }
            *zout++ = z;
        } else {
            if (z == 256) {
                a->zout = zout;
                return 1;
            }
            z -= 257;
            int len = kMask_F000_copy2[z + 257 + 3];
            if (ByteTable_FDFFFF3E[z + 257])
                len += zreceive(a, ByteTable_FDFFFF3E[z + 257]);
            z = zhuffman_decode(a, (char*)&a->unk818);
            if (z < 0)
                return 0;
            int dist = ByteTable_01000000_2[z];
            if (ByteTable_00000000_24[z])
                dist += zreceive(a, ByteTable_00000000_24[z]);
            if (zout - a->zout_start < dist)
                return 0;
            if (zout + len > a->zout_end) {
                if (!(unsigned int)BSMemStorage_SetWritePosition(a, zout, len))
                    return 0;
                zout = a->zout;
            }
            uint8_t* p = (uint8_t*)(zout - dist);
            if (dist == 1) {
                uint8_t v = *p;
                if (len) {
                    do {
                        *zout++ = v;
                    } while (--len);
                }
            } else {
                if (len) {
                    do {
                        *zout++ = *p++;
                    } while (--len);
                }
            }
        }
    }
}
