// name: stbi__parse_huffman_block  // src: GUESS (confidence: medium) (decodes zlib Huffman literals, length/distance pairs and copies output in a stb_image-style zlib sta)
// sub_1405a4eb0: stbi__parse_huffman_block (zlib Huffman block decoder)
#include "types/Struct_1405a4eb0.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405a4eb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a4eb0_self {
    unsigned char _pad_0[0x818];
    unsigned char distanceTable[0x8];  // 818  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a4eb0_self) == 0x820, "Struct_1405a4eb0_self layout");
}

extern "C" long long BSBufferedWriter_Grow(void* self, void* cursor, int a3);  // 1405a7590
extern "C" int DecodeHuffmanSymbol_a7680(void* reader, void* table);  // 1405a7680

extern "C" int DAT_1420b406c[];
extern "C" int DAT_1420b40ec[];
extern "C" int DAT_1420b4570[];
extern "C" int DAT_1420b45f0[];
extern "C" const char* DAT_143211020;

// zs: zlib decoder state; offsets 0x00 read ptr, 0x08 read end, 0x10 bit count, 0x14 bit buffer, 0x18 out ptr, 0x20 out start, 0x28 out end, 0x34 literal table, 0x818 distance table
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1405a4eb0(Struct_1405a4eb0* self /* src: GUESS (medium) */) {
    char* zout = (char*)self->outputCursor;
    for (;;) {
        int num_bits = self->bitCount;
        unsigned int code_buffer = self->bitBuffer;
        if (num_bits < 16) {
            unsigned char* zbuffer_end = (unsigned char*)self->inputEnd;
            do {
                unsigned char* zbuffer = (unsigned char*)self->inputCursor;
                unsigned char c;
                if (zbuffer < zbuffer_end) {
                    c = *zbuffer;
                    self->inputCursor = zbuffer + 1;
                } else {
                    c = 0;
                }
                int shift = c << num_bits;
                num_bits += 8;
                code_buffer |= shift;
                self->bitCount = num_bits;
                self->bitBuffer = code_buffer;
            } while (num_bits <= 24);
        }

        unsigned int fast = *(uint16_t*)((char*)&self->unk34 + 2 * (code_buffer & 0x1FF));
        int z;
        if (fast) {
            unsigned int len = fast >> 9;
            self->bitBuffer = code_buffer >> len;
            z = fast & 0x1FF;
            self->bitCount = num_bits - len;
        } else {
            z = DecodeHuffmanSymbol_a7680(self, &self->unk34);
        }

        if (z < 256) {
            if (z < 0) {
                g_LoadJpegImage_a01a0_ptr = "bad huffman code";
                return 0;
            }
            if ((uintptr_t)zout >= self->outputEnd) {
                if (!(int)BSBufferedWriter_Grow(self, zout, 1))
                    return 0;
                zout = (char*)self->outputCursor;
            }
            *zout++ = z;
        } else {
            if (z == 256) {
                *(char**)&self->outputCursor = zout;
                return 1;
            }

            int nb = self->bitCount;
            unsigned int cb = self->bitBuffer;
            int extra = g_stbi_parse_huffman_block_a4eb0_data_2[z];
            int len = g_stbi_parse_huffman_block_a4eb0_data[z];
            unsigned int cb_after;
            if (extra) {
                if (nb < extra) {
                    unsigned char* zbuffer_end = (unsigned char*)self->inputEnd;
                    do {
                        unsigned char* zbuffer = (unsigned char*)self->inputCursor;
                        unsigned char c;
                        if (zbuffer < zbuffer_end) {
                            c = *zbuffer;
                            self->inputCursor = zbuffer + 1;
                        } else {
                            c = 0;
                        }
                        int shift = c << nb;
                        nb += 8;
                        cb |= shift;
                        self->bitCount = nb;
                        self->bitBuffer = cb;
                    } while (nb <= 24);
                }
                nb -= extra;
                self->bitCount = nb;
                cb_after = cb >> extra;
                self->bitBuffer = cb_after;
                len += cb & ((1 << extra) - 1);
            } else {
                cb_after = cb;
            }

            unsigned int bitBuffer;
            if (nb < 16) {
                unsigned char* zbuffer_end = (unsigned char*)self->inputEnd;
                do {
                    unsigned char* zbuffer = (unsigned char*)self->inputCursor;
                    unsigned char c;
                    if (zbuffer < zbuffer_end) {
                        c = *zbuffer;
                        self->inputCursor = zbuffer + 1;
                    } else {
                        c = 0;
                    }
                    int shift = c << nb;
                    nb += 8;
                    bitBuffer = cb_after | shift;
                    self->bitCount = nb;
                    self->bitBuffer = bitBuffer;
                    cb_after = bitBuffer;
                } while (nb <= 24);
            } else {
                bitBuffer = cb_after;
            }

            unsigned int fast_dist = *(uint16_t*)((char*)((Struct_1405a4eb0_self*)self)->distanceTable + 2 * (bitBuffer & 0x1FF));
            int d;
            if (fast_dist) {
                unsigned int dlen = fast_dist >> 9;
                self->bitBuffer = bitBuffer >> dlen;
                d = fast_dist & 0x1FF;
                self->bitCount = nb - dlen;
            } else {
                d = DecodeHuffmanSymbol_a7680(self, ((Struct_1405a4eb0_self*)self)->distanceTable);
            }

            if (d < 0) {
                g_LoadJpegImage_a01a0_ptr = "bad huffman code";
                return 0;
            }

            int dextra = g_stbi_parse_huffman_block_a4eb0_data_4[d];
            int dist = g_stbi_parse_huffman_block_a4eb0_data_3[d];
            if (dextra) {
                int bitCount = self->bitCount;
                unsigned int distBuffer = self->bitBuffer;
                if (bitCount < dextra) {
                    unsigned char* zbuffer_end = (unsigned char*)self->inputEnd;
                    do {
                        unsigned char* zbuffer = (unsigned char*)self->inputCursor;
                        unsigned char c;
                        if (zbuffer < zbuffer_end) {
                            c = *zbuffer;
                            self->inputCursor = zbuffer + 1;
                        } else {
                            c = 0;
                        }
                        int shift = c << bitCount;
                        bitCount += 8;
                        distBuffer |= shift;
                        self->bitCount = bitCount;
                        self->bitBuffer = distBuffer;
                    } while (bitCount <= 24);
                }
                self->bitCount = bitCount - dextra;
                self->bitBuffer = distBuffer >> dextra;
                dist += distBuffer & ((1 << dextra) - 1);
            }

            if (zout - (char*)self->outputStart < (ptrdiff_t)dist) {
                g_LoadJpegImage_a01a0_ptr = "bad dist";
                return 0;
            }

            if ((uintptr_t)(zout + len) > self->outputEnd) {
                if (!(int)BSBufferedWriter_Grow(self, zout, len))
                    return 0;
                zout = (char*)self->outputCursor;
            }

            char* p = zout - dist;
            if (dist == 1) {
                char v = *p;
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
