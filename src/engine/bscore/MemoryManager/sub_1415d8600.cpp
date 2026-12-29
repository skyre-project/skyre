// name: zlib_inflate  // src: GUESS (confidence: medium) (zlib-style inflate driver, FCHECK/CM==8 header check)
// sub_1415d8600 - zlib-style inflate driver. Optional 2-byte zlib header check
// (FCHECK %31, no preset dict, CM==8), then loops over deflate blocks: stored
// (type 0), fixed Huffman (type 1, lazily builds the static tables), dynamic
// (type 2); type 3 is invalid. Stops after the isFinal-block bit.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415d8600_DAT_14369aed0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d8600_DAT_14369aed0 {
    unsigned char _pad_0[0x118];
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
};
static_assert(sizeof(Struct_1415d8600_DAT_14369aed0) == 0x120, "Struct_1415d8600_DAT_14369aed0 layout");
}

extern "C" long long zlib_inflate_stored(void*);  // 1415d8a50
extern "C" int ParseHuffmanBlock(void*);  // 1415d8fe0
extern "C" int BuildHuffmanDecodeTable_d9650(void*, void*, int);  // 1415d9650
extern "C" int inflate_read_dynamic_block_header(void*);  // 1415d8bc0

extern "C" unsigned char DAT_14369aed0[0x120];  // fixed literal/length code lengths
extern "C" unsigned char DAT_14369aeb0[0x20];  // fixed distance code lengths (byte 0x1f = "built" flag)

namespace {
struct Inflate {
    unsigned char* cur;
    unsigned char* end;
    int bitCount;
    unsigned bitBuf;
    unsigned char _pad_18[0x1C];
    unsigned char unk34[0x7E4];         // 34
    unsigned char unk818[0x1];          // 818 only its address is used: extent unknown
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1415d8600(Inflate* s /* src: GUESS (medium) inflate state */,
                             int checkHeader /* src: GUESS (high) nonzero = validate zlib header */) {
    if (checkHeader) {
        unsigned char* p = s->cur;
        unsigned char* e = s->end;
        unsigned char methodByte;
        if (p >= e) {
            methodByte = 0;
        } else {
            methodByte = *p++;
            s->cur = p;
        }
        unsigned char flagsByte;
        if (p >= e) {
            flagsByte = 0;
        } else {
            flagsByte = *p;
            s->cur = p + 1;
        }
        unsigned v = flagsByte + (methodByte << 8);
        if (v != 0x1f * (v / 0x1f) || (flagsByte & 0x20) != 0 || (methodByte & 0xf) != 8)
            return 0;
    }

    *(long long*)&s->bitCount = 0;
    int isFinal;
    do {
        int cnt = s->bitCount;
        unsigned buf = s->bitBuf;
        if (cnt < 1) {
            unsigned char* e = s->end;
            do {
                unsigned char b;
                unsigned char* p = s->cur;
                if (p >= e) {
                    b = 0;
                } else {
                    b = *p;
                    s->cur = p + 1;
                }
                int add = b << cnt;
                cnt += 8;
                buf |= add;
                s->bitCount = cnt;
                s->bitBuf = buf;
            } while (cnt <= 0x18);
        }
        isFinal = buf & 1;
        unsigned t = buf >> 1;
        int bitsLeft = cnt - 1;
        s->bitBuf = t;
        s->bitCount = bitsLeft;
        if (bitsLeft < 2) {
            unsigned char* e = s->end;
            unsigned prev = t;
            do {
                unsigned char b;
                unsigned char* p = s->cur;
                if (p >= e) {
                    b = 0;
                } else {
                    b = *p;
                    s->cur = p + 1;
                }
                int add = b << bitsLeft;
                bitsLeft += 8;
                t = prev | add;
                s->bitCount = bitsLeft;
                s->bitBuf = t;
                prev = t;
            } while (bitsLeft <= 0x18);
        }
        s->bitBuf = t >> 2;
        s->bitCount = bitsLeft - 2;
        unsigned type = t & 3;
        int ok;
        if (type != 0) {
            if (type == 3)
                return 0;
            if (type == 1) {
                // lazily build the fixed Huffman tables once (flag at byte 0x1f)
                if (!g_zlib_inflate_data[0x1f]) {
                    unsigned long long* q = (unsigned long long*)g_zlib_inflate_data_2;
                    for (int i = 2; i != 0; --i) {
                        memset(q, 8, 0x18);
                        q += 8;
                        memset((char*)q - 0x28, 8, 0x28);
                    }
                    q[0] = 0x0808080808080808ULL;
                    q[1] = 0x0808080808080808ULL;
                    *(unsigned*)&g_zlib_inflate_data[0] = 0x05050505;
                    memset(g_zlib_inflate_data_2 + 0x90, 9, 0x70);
                    memset(g_zlib_inflate_data_2 + 0x100, 7, 0x18);
                    ((Struct_1415d8600_DAT_14369aed0*)g_zlib_inflate_data_2)->unk118 = 0x08080808;
                    ((Struct_1415d8600_DAT_14369aed0*)g_zlib_inflate_data_2)->unk11C = 0x08080808;
                    *(unsigned*)&g_zlib_inflate_data[4] = 0x05050505;
                    *(unsigned*)&g_zlib_inflate_data[8] = 0x05050505;
                    *(unsigned*)&g_zlib_inflate_data[12] = 0x05050505;
                    *(unsigned*)&g_zlib_inflate_data[16] = 0x05050505;
                    *(unsigned*)&g_zlib_inflate_data[20] = 0x05050505;
                    *(unsigned*)&g_zlib_inflate_data[24] = 0x05050505;
                    *(unsigned*)&g_zlib_inflate_data[28] = 0x05050505;
                }
                if (!BuildHuffmanDecodeTable_d9650(&s->unk34, g_zlib_inflate_data_2, 0x120))
                    return 0;
                ok = BuildHuffmanDecodeTable_d9650(&s->unk818, g_zlib_inflate_data, 0x20);
            } else {
                ok = inflate_read_dynamic_block_header(s);
            }
            if (!ok)
                return 0;
            ok = ParseHuffmanBlock(s);
        } else {
            ok = zlib_inflate_stored(s);
        }
        if (!ok)
            return 0;
    } while (!isFinal);
    return 1;
}
