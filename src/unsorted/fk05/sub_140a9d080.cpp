// name: init_block  // src: GUESS (confidence: high) (zeroes 286 literal, 30 distance and 19 bit-length tree freqs, sets END_BLOCK freq to 1, clears block)
// sub_140a9d080: zlib, starts a new block: clears the frequencies of all three trees and the lengths of the block
#include <stdint.h>

namespace {
enum {
    L_CODES = 286,     // literal, length and end-of-block codes
    D_CODES = 30,      // distance codes
    BL_CODES = 19,     // codes for the bit lengths
    HEAP_SIZE = 573,   // 2 * L_CODES + 1
    END_BLOCK = 256,
};

// One node of a tree: its frequency while the tree is built, its code afterwards.
struct ct_data {
    uint16_t Freq;  // 00  src: ZLIB (ct_data::Freq)
    uint16_t Len;  // 02  src: ZLIB (ct_data::Len)
};

struct deflate_state {
    unsigned char unk00[0xBC];  // 00
    ct_data dyn_ltree[HEAP_SIZE];  // BC  literal and length tree  src: ZLIB (deflate_state::dyn_ltree)
    ct_data dyn_dtree[2 * D_CODES + 1];  // 9B0  distance tree  src: ZLIB (deflate_state::dyn_dtree)
    ct_data bl_tree[2 * BL_CODES + 1];  // AA4  tree for the bit lengths  src: ZLIB (deflate_state::bl_tree)
    unsigned char unkB40[0xBB4];  // B40
    uint32_t last_lit;  // 16F4  src: ZLIB (deflate_state::last_lit)
    unsigned char unk16F8[8];  // 16F8
    uint32_t opt_len;  // 1700  src: ZLIB (deflate_state::opt_len)
    uint32_t static_len;  // 1704  src: ZLIB (deflate_state::static_len)
    uint32_t matches;  // 1708  src: ZLIB (deflate_state::matches)
};
static_assert(sizeof(deflate_state) == 0x170C, "deflate_state layout");
}

extern "C" void sub_140a9d080(deflate_state* self) {
    int n;
    for (n = 0; n < L_CODES; n++) self->dyn_ltree[n].Freq = 0;
    for (n = 0; n < D_CODES; n++) self->dyn_dtree[n].Freq = 0;
    for (n = 0; n < BL_CODES; n++) self->bl_tree[n].Freq = 0;

    self->dyn_ltree[END_BLOCK].Freq = 1;
    self->opt_len = self->static_len = 0;
    self->last_lit = self->matches = 0;
}
