// name: stbi__jpeg_huffman_decode  // src: GUESS (confidence: high) (stb_image Huffman decode shape: fill, fast table, slow maxcode search)
// Huffman bit-decode: fill bit buffer if low, fast-table lookup, else slow maxcode search; returns symbol or -1.
#include "global_names.h"  // global names

namespace {
// Struct_1415dd7c0_jpeg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415dd7c0_jpeg {
    unsigned char _pad_0[0x4720];
    unsigned int codeBuffer;               // 4720  src: GUESS (medium)
    int codeBits;                        // 4724  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415dd7c0_jpeg) == 0x4728, "Struct_1415dd7c0_jpeg layout");
}
struct stbi_jpeg;
extern "C" void stbi_grow_buffer_unsafe(void* j);  // 1415dd8e0
extern "C" unsigned int DAT_141b54f80[];

extern "C" int sub_1415dd7c0(Struct_1415dd7c0_jpeg* jpeg /* src: GUESS (high) */, char* huff /* src: GUESS (medium) */) {
    if (jpeg->codeBits < 0x10)  // bits_left below 16: refill buffer first
        stbi_grow_buffer_unsafe(jpeg);
    unsigned int code_buffer = jpeg->codeBuffer;  // src: GUESS (medium)
    unsigned char fast_index = *(unsigned char*)((code_buffer >> 0x17) + huff);  // src: GUESS (medium)
    if (fast_index != 0xFF) {  // fast table hit
        int bits_left = jpeg->codeBits;  // src: GUESS (medium)
        unsigned int fast_slot = fast_index;  // src: GUESS (low)
        int fast_len = *(unsigned char*)(fast_index + huff + 0x500);  // src: GUESS (medium)
        if (fast_len <= bits_left) {
            jpeg->codeBuffer = code_buffer << fast_len;
            jpeg->codeBits = bits_left - fast_len;
            return *(unsigned char*)(fast_slot + huff + 0x400);
        }
        return -1;
    }
    unsigned int* maxcode_ptr = (unsigned int*)(huff + 0x62C);  // src: GUESS (medium)
    int code_len = 0xA;  // src: GUESS (medium)
    for (; (code_buffer >> 0x10) >= *maxcode_ptr; ++maxcode_ptr)
        ++code_len;
    int bits_left = jpeg->codeBits;  // src: GUESS (medium)
    if (code_len == 0x11) {  // no valid code within 16 bits
        jpeg->codeBits = bits_left - 0x10;
        return -1;
    }
    if (code_len > bits_left)
        return -1;
    int value_index = *(int*)(huff + 4 * code_len + 0x64C) + (int)(Table_stbi_jpeg_huffman_decode[code_len] & (code_buffer >> (0x20 - code_len)));  // src: GUESS (medium)
    jpeg->codeBits = bits_left - code_len;
    jpeg->codeBuffer = code_buffer << code_len;
    return *(unsigned char*)(value_index + huff + 0x400);
}
