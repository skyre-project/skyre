// name: BuildZlibHuffmanTable  // src: GUESS (confidence: medium) (stb_image-style zlib Huffman builder filling fast/firstcode/maxcode tables from code sizes; sets err)
// sub_14057af20: builds a zlib Huffman decoding table (stb_image stbi__zhuffman_build)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" const char* DAT_1432049e0;

namespace {

struct Zhuffman {
    uint16_t fast[512];
    uint16_t firstcode[16];
    int maxcode[17];
    uint16_t firstsymbol[16];
    uint8_t size[288];
    uint16_t value[288];
};

__forceinline int bitreverse16(int n) {
    n = ((n & 0xAAAA) >> 1) | ((n & 0x5555) << 1);
    n = ((n & 0xCCCC) >> 2) | ((n & 0x3333) << 2);
    n = ((n & 0xF0F0) >> 4) | ((n & 0x0F0F) << 4);
    n = ((n & 0xFF00) >> 8) | ((n & 0x00FF) << 8);
    return n;
}

__forceinline int bit_reverse(int v, int bits) {
    return bitreverse16(v) >> (16 - bits);
}

__forceinline int err(const char* str) {
    g_ModManager_LoadPNGIntoScaleformTexture_ptr = str;
    return 0;
}

}  // namespace

extern "C" int sub_14057af20(Zhuffman* z /* src: GUESS (medium) */, const uint8_t* sizelist /* src: GUESS (medium) */, int num /* src: GUESS (medium) */) {
    int i, k = 0;  // src: GUESS (low) running symbol index
    int code, next_code[16], sizes[17];  // src: GUESS (medium) canonical code state

    memset(sizes, 0, sizeof(sizes));
    memset(z->fast, 0, sizeof(z->fast));
    for (i = 0; i < num; ++i)
        ++sizes[sizelist[i]];
    sizes[0] = 0;
    for (i = 1; i < 16; ++i)
        if (sizes[i] > (1 << i))
            return err("bad sizes");
    code = 0;
    for (i = 1; i < 16; ++i) {
        next_code[i] = code;
        z->firstcode[i] = (uint16_t)code;
        z->firstsymbol[i] = (uint16_t)k;
        code = (code + sizes[i]);
        if (sizes[i])
            if (code - 1 >= (1 << i))
                return err("bad codelengths");
        z->maxcode[i] = code << (16 - i);
        code <<= 1;
        k += sizes[i];
    }
    z->maxcode[16] = 0x10000;
    for (i = 0; i < num; ++i) {
        int s = sizelist[i];
        if (s) {
            int c = next_code[s] - z->firstcode[s] + z->firstsymbol[s];
            uint16_t fastv = (uint16_t)((s << 9) | i);
            z->size[c] = (uint8_t)s;
            z->value[c] = (uint16_t)i;
            if (s <= 9) {
                int j = bit_reverse(next_code[s], s);
                while (j < (1 << 9)) {
                    z->fast[j] = fastv;
                    j += (1 << s);
                }
            }
            ++next_code[s];
        }
    }
    return 1;
}
