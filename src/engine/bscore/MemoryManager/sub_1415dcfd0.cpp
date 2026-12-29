// name: JPEGDecoder::DecodeProgressiveDC  // src: GUESS (confidence: medium) (Huffman-decodes a DC size, extends bits, updates per-component DC predictor; refinement branch ORs o)
// sub_1415dcfd0 -- progressive-JPEG DC coefficient decoder for one 8x8 block (bit-reader state in the
// decoder at +0x4720 buffer / +0x4724 bit count; Huffman table `huff`: fast[512], values at +0x400, sizes at
// +0x500, maxcode at +0x62c, delta at +0x64c). First scan: clear the block, Huffman-decode a size, receive+extend
// that many bits, add to the component's DC predictor (+0x45b8 + comp*0x60) and store scaled by the
// successive-approximation shift (+0x4740). Refinement scan: one bit ORed into the coefficient.
#include "global_names.h"  // global names

namespace {
// Struct_1415dcfd0_huff_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415dcfd0_huff_2 {
    unsigned char _pad_0[0x64C];
    unsigned char unk64C[0x4];  // 64C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415dcfd0_huff_2) == 0x650, "Struct_1415dcfd0_huff_2 layout");
}

namespace {
// Struct_1415dcfd0_huff: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415dcfd0_huff {
    unsigned char _pad_0[0x62C];
    unsigned int unk62C;  // 62C
};
static_assert(sizeof(Struct_1415dcfd0_huff) == 0x630, "Struct_1415dcfd0_huff layout");
}

namespace {
// Struct_1415dcfd0_dec: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be JPEGDecoder (confidence: medium), field names from there)
struct Struct_1415dcfd0_dec {
    unsigned char _pad_0[0x4720];
    unsigned int unk4720;               // 4720
    int unk4724;                        // 4724
    unsigned char _pad_4728[0x10];
    int spectralEnd;                        // 4738
    int successiveHigh;                        // 473C
    int successiveLow;                        // 4740
    unsigned char _pad_4744[0x4];
};
static_assert(sizeof(Struct_1415dcfd0_dec) == 0x4748, "Struct_1415dcfd0_dec layout");
}

namespace {
// Struct_1415dcfd0_sizeTab: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415dcfd0_sizeTab {
    unsigned char _pad_0[0x400];
    unsigned char unk400;  // 400
    unsigned char _pad_401[0xFF];
    unsigned char unk500;  // 500
    unsigned char _pad_501[0x7];
};
static_assert(sizeof(Struct_1415dcfd0_sizeTab) == 0x508, "Struct_1415dcfd0_sizeTab layout");
}
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8: memset
extern "C" void stbi_grow_buffer_unsafe(void* j);  // 1415dd8e0: grow bit buffer
extern "C" unsigned int DAT_141b54f80[];  // bit masks
extern "C" unsigned int DAT_141b550e0[];  // sign-extend biases

extern "C" int sub_1415dcfd0(Struct_1415dcfd0_dec* dec /* src: GUESS (medium) */, short* coefs /* src: GUESS (medium) */,
                             Struct_1415dcfd0_huff* huff /* src: GUESS (medium) */, int comp /* src: GUESS (medium) */) {
    if (dec->spectralEnd != 0) return 0;
    if (dec->unk4724 < 0x10) stbi_grow_buffer_unsafe(dec);
    if (dec->successiveHigh == 0) {
        crt_memset(coefs, 0, 0x80);
        if (dec->unk4724 < 0x10) stbi_grow_buffer_unsafe(dec);
        unsigned int bitBuf = dec->unk4720;  // src: GUESS (medium)
        unsigned char sym = ((unsigned char*)huff)[bitBuf >> 0x17];  // src: GUESS (medium) -- Huffman symbol
        int bits;  // src: GUESS (medium) -- bit count left in the reader
        unsigned int size;  // src: GUESS (medium)
        int delta;  // src: GUESS (medium) -- DC difference
        if (sym == 0xff) {
            unsigned int* maxCode = &huff->unk62C;  // src: GUESS (medium)
            int k = 10;  // src: GUESS (medium) -- code length being tested
            unsigned int maxCodeVal = *maxCode;  // src: GUESS (medium)
            while (maxCodeVal <= (bitBuf >> 0x10)) {
                k = k + 1;
                maxCode = maxCode + 1;
                maxCodeVal = *maxCode;
            }
            bits = dec->unk4724;
            if (k == 0x11) {
                bits = bits + -0x10;
                size = 0xffffffffu;
                dec->unk4724 = bits;
            } else {
                if (k <= bits) {
                    bits = bits - k;
                    unsigned int mask = Table_stbi_jpeg_huffman_decode[k];  // src: GUESS (medium) -- bit mask for k bits
                    int dl = *(int*)((unsigned char*)((Struct_1415dcfd0_huff_2*)huff)->unk64C + (long long)k * 4);  // src: GUESS (medium) -- delta table entry
                    dec->unk4724 = bits;
                    dec->unk4720 = bitBuf << (k & 0x1f);
                    sym = ((unsigned char*)huff)[(long long)(int)(((bitBuf >> ((0x20 - k) & 0x1f)) & mask) + dl) + 0x400];
                    goto gotSym;
                }
                size = 0xffffffffu;
            }
        } else {
            bits = dec->unk4724;
            Struct_1415dcfd0_sizeTab* sizeTab = (Struct_1415dcfd0_sizeTab*)((unsigned char*)huff + sym);  // src: GUESS (medium)
            sym = sizeTab->unk500;
            if (bits < (int)(unsigned int)sym) {
                size = 0xffffffffu;
            } else {
                bits = bits - (unsigned int)sym;
                dec->unk4720 = bitBuf << (sym & 0x1f);
                dec->unk4724 = bits;
                sym = sizeTab->unk400;
            gotSym:
                size = sym;
                if (sym == 0) {
                    delta = 0;
                    goto finish;
                }
            }
        }
        {
            if (bits < (int)size) {
                stbi_grow_buffer_unsafe(dec);
                bits = dec->unk4724;
            }
            unsigned int cur = dec->unk4720;  // src: GUESS (medium)
            dec->unk4724 = bits - size;
            unsigned char sh = (unsigned char)size & 0x1f;  // src: GUESS (medium) -- rotate amount
            unsigned int rot = cur << sh | cur >> (0x20 - sh);  // src: GUESS (medium)
            unsigned int mask = Table_stbi_jpeg_huffman_decode[(long long)(int)size];  // src: GUESS (medium)
            unsigned int bias = ByteTable_00000000_25[(long long)(int)size];  // src: GUESS (medium)
            dec->unk4720 = ~mask & rot;
            delta = (bias & ~((int)cur >> 0x1f)) + (mask & rot);
        }
    finish:
        // accumulate into this component's DC predictor, then store scaled by the successive-approximation shift
        delta = *(int*)((long long)comp * 0x60 + 0x45b8 + (char*)dec) + delta;
        *(int*)((long long)comp * 0x60 + 0x45b8 + (char*)dec) = delta;
        *coefs = (short)delta << (dec->successiveLow & 0x1f);
        return 1;
    } else {
        // refinement scan: one bit ORed into the coefficient
        int bits = dec->unk4724;
        if (bits < 1) {
            stbi_grow_buffer_unsafe(dec);
            bits = dec->unk4724;
        }
        int cb = dec->unk4720;  // src: GUESS (medium)
        dec->unk4720 = cb * 2;
        dec->unk4724 = bits + -1;
        if (-1 < cb) return 1;
        *coefs = *coefs + (1 << (dec->successiveLow & 0x1f));
        return 1;
    }
}
