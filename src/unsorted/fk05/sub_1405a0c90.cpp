// name: BuildHuffmanTable  // src: GUESS (confidence: medium) (builds canonical Huffman code tables from per-length counts; fast lookup table; stb_image-style JPEG)
// sub_1405a0c90: stbi__build_huffman (JPEG Huffman table builder)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" const char* DAT_143211020;

namespace {
struct Huffman {
    uint8_t fast[512];
    uint16_t code[256];
    uint8_t values[256];
    uint8_t size[257];
    unsigned int maxcode[18];
    int delta[17];
};
}

extern "C" int sub_1405a0c90(Huffman* h, int* count) {
    int k = 0;
    for (int i = 0; i < 16; ++i) {
        for (int j = 0; j < count[i]; ++j) {
            h->size[k++] = (uint8_t)(i + 1);
        }
    }
    h->size[k] = 0;

    int code = 0;
    k = 0;
    int j;
    for (j = 1; j <= 16; ++j) {
        h->delta[j] = k - code;
        if (h->size[k] == j) {
            while (h->size[k] == j) {
                h->code[k++] = (uint16_t)(code++);
            }
            if (code - 1 >= (1 << j)) {
                g_LoadJpegImage_a01a0_ptr = "bad code lengths";
                return 0;
            }
        }
        h->maxcode[j] = code << (16 - j);
        code <<= 1;
    }
    h->maxcode[j] = 0xFFFFFFFF;

    memset(h->fast, 255, 512);
    for (int i = 0; i < k; ++i) {
        int s = h->size[i];
        if (s <= 9) {
            int c = h->code[i] << (9 - s);
            int m = 1 << (9 - s);
            for (int n = 0; n < m; ++n) {
                h->fast[c + n] = (uint8_t)i;
            }
        }
    }
    return 1;
}
