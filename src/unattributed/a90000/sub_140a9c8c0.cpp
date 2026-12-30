// name: compress_block  // src: GUESS (confidence: high) (zlib deflate trees.c routine; emits literal/match stream via length/dist trees, ends with code 256, )
// sub_140a9c8c0 -- compress_block (deflate): emit the buffered literal/match stream through the
// bit writer. Bit buffer at s+0x1710 (u16), valid-bit count at s+0x1714, output at s+0x10 with
// cursor s+0x28. Literal/match buffers: lit at s+0x16e8, dist at s+0x16f8, count at s+0x16f4.
// Tables: length_code, dist_code, extra_lbits, base_length, extra_dbits, base_dist. Each symbol is
// emitted through the length/distance trees (ushort pairs Code,Len with stride 4). Structure is
// the decompiled flow; the bit writer is inlined as in the binary.
#include "types/Struct_140a97980.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1419b9760[];
extern "C" unsigned char DAT_1419b9860[];
extern "C" int DAT_1419b9a60[];
extern "C" int DAT_1419ba0c0[];
extern "C" int DAT_1419b9ae0[];
extern "C" int DAT_1419ba140[];

namespace {
inline void send_bits(char* s /* src: GUESS (high) */, unsigned int value /* src: GUESS (medium) */, int length /* src: GUESS (medium) */) {
    unsigned short bi_buf = *(unsigned short*)(s + 0x1710);  // src: GUESS (high)
    int bi_valid = *(int*)(s + 0x1714);  // src: GUESS (high)
    if (bi_valid > 16 - length) {
        bi_buf = (value << (bi_valid & 0x1F)) | bi_buf;
        *(unsigned short*)(s + 0x1710) = bi_buf;
        unsigned int pos = *(unsigned int*)(s + 0x28);  // src: GUESS (medium)
        *(char*)(*(char**)(s + 0x10) + pos) = bi_buf;
        *(unsigned int*)(s + 0x28) = pos + 1;
        pos = *(unsigned int*)(s + 0x28);
        *(char*)(*(char**)(s + 0x10) + pos) = *(char*)(s + 0x1711);
        *(unsigned int*)(s + 0x28) = pos + 1;
        bi_buf = value >> ((16 - bi_valid) & 0x1F);
        bi_valid = bi_valid - 16 + length;
    } else {
        bi_buf = (value << (bi_valid & 0x1F)) | bi_buf;
        bi_valid = bi_valid + length;
    }
    *(unsigned short*)(s + 0x1710) = bi_buf;
    *(int*)(s + 0x1714) = bi_valid;
}

inline void send_code(char* s /* src: GUESS (high) */, unsigned int c /* src: GUESS (medium) */, unsigned short* tree /* src: GUESS (medium) */) {
    send_bits(s, tree[c * 2], tree[c * 2 + 1]);
}
}

extern "C" void sub_140a9c8c0(Struct_140a97980* self /* src: GUESS (high) */, unsigned short* ltree /* src: GUESS (medium) */, unsigned short* dtree /* src: GUESS (medium) */) {
    unsigned int lx = 0;  // src: GUESS (medium) (match index)
    unsigned int n = self->literalCount;  // src: GUESS (medium) (match count)
    unsigned char* lit = (unsigned char*)self->literalBuffer;  // src: GUESS (medium) (literal buffer)
    unsigned short* dist = (unsigned short*)self->distanceBuffer;  // src: GUESS (medium) (distance buffer)
    while (lx < n) {
        unsigned short d = dist[lx];  // src: GUESS (medium)
        unsigned int lc = lit[lx];  // src: GUESS (medium)
        ++lx;
        if (d == 0) {
            send_code((char*)self, lc, ltree);  // literal
        } else {
            unsigned int code = Table_deflate_rle[lc];  // src: GUESS (medium) (length code)
            send_code((char*)self, code + 257, ltree);
            int extra = ByteTable_00000000_2[code];  // src: GUESS (medium) (extra length bits)
            if (extra != 0) {
                lc -= (unsigned int)ByteTable_00000000_4[code];
                send_bits((char*)self, lc, extra);
            }
            unsigned int dd = (unsigned int)d - 1;  // src: GUESS (medium) (distance minus one)
            code = (dd < 256) ? kInt8_0_copy4[dd] : kInt8_0_copy4[256 + (dd >> 7)];
            send_code((char*)self, code, dtree);
            extra = ByteTable_00000000_3[code];
            if (extra != 0) {
                dd -= (unsigned int)ByteTable_00000000_5[code];
                send_bits((char*)self, dd, extra);
            }
        }
    }
    send_code((char*)self, 256, ltree);  // end-of-block
}
