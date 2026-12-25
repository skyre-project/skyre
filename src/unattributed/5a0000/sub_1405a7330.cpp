// name: stbi__zhuffman_build  // src: GUESS (confidence: high) (stb_image zlib Huffman builder; bit-reversed fast table, code-length validation match)
// sub_1405a7330: stbi__zhuffman_build (builds a zlib Huffman table from code lengths)
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" const char* DAT_143211020;

namespace {
struct zhuffman {
    uint16_t fast[512];
    uint16_t firstcode[16];
    int maxcode[17];
    uint16_t firstsymbol[16];
    uint8_t size[288];
    uint16_t value[288];
};
}  // namespace

extern "C" int sub_1405a7330(zhuffman* z /* src: GUESS (medium) */, const uint8_t* sizelist /* src: GUESS (medium) */, int num /* src: GUESS (medium) */) {
    int i, sorted_index = 0;  // src: GUESS (medium)
    int code, next_code[16], count_per_len[17];  // src: GUESS (medium)

    memset(count_per_len, 0, sizeof(count_per_len));
    memset(z->fast, 0, sizeof(z->fast));
    for (i = 0; i < num; ++i)
        ++count_per_len[sizelist[i]];
    count_per_len[0] = 0;
    // Reject if there are more codes of a length than fit in that many bits.
    for (i = 1; i < 16; ++i) {
        if (count_per_len[i] > (1 << i)) {
            g_LoadJpegImage_a01a0_ptr = "bad sizes";
            return 0;
        }
    }
    code = 0;
    for (i = 1; i < 16; ++i) {
        next_code[i] = code;
        z->firstcode[i] = (uint16_t)code;
        z->firstsymbol[i] = (uint16_t)sorted_index;
        code = code + count_per_len[i];
        if (count_per_len[i]) {
            if (code - 1 >= (1 << i)) {
                g_LoadJpegImage_a01a0_ptr = "bad codelengths";
                return 0;
            }
        }
        z->maxcode[i] = code << (16 - i);
        code <<= 1;
        sorted_index += count_per_len[i];
    }
    z->maxcode[16] = 0x10000;
    for (i = 0; i < num; ++i) {
        int s = sizelist[i];  // src: GUESS (medium) code length of symbol i
        if (s) {
            int c = next_code[s] - z->firstcode[s] + z->firstsymbol[s];  // src: GUESS (medium) slot in sorted table
            uint16_t fast_entry = (uint16_t)((s << 9) | i);  // src: GUESS (medium) packed length and symbol
            z->size[c] = (uint8_t)s;
            z->value[c] = (uint16_t)i;
            if (s <= 9) {
                // Bit-reverse the code so the fast table can be indexed by the next bits of input.
                int v = next_code[s];  // src: GUESS (medium) canonical code before reversal
                unsigned int r = ((v & 0x5555) << 1) | ((v >> 1) & 0x5555);  // src: GUESS (medium) bit-reversal working value
                r = ((r & 0x3333) << 2) | ((r >> 2) & 0x3333);
                r = ((r & 0x0f0f) << 4) | ((r >> 4) & 0x0f0f);
                r = ((r & 0x00ff) << 8) | ((r >> 8) & 0x00ff);
                int j = (int)r >> (16 - s);  // src: GUESS (medium) reversed code as fast-table index
                while (j < 512) {
                    z->fast[j] = fast_entry;
                    j += (1 << s);
                }
            }
            ++next_code[s];
        }
    }
    return 1;
}
