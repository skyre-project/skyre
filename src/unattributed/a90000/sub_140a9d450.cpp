// name: send_all_trees  // src: GUESS (confidence: high) (zlib trees.c dynamic-block header HLIT-257, HDIST-1, HCLEN-4, permuted bit-length order, two send_tr)
// sub_140a9d450 -- send_all_trees (zlib trees.c): emits the dynamic-block header (HLIT-257, HDIST-1, HCLEN-4),
// the bit-length-code lengths in permuted order, then the literal and distance trees via send_tree.
#include "types/Struct_140a97980.h"
#include "mem_tag_field_ref_release.h"
#include "global_names.h"
extern "C" {
void send_tree(void* s, void* tree, int max_code);
extern unsigned char DAT_1419ba0a8[];
}
// send_bits with the value expression evaluated inside each branch (retail order); IN is the pending bit buffer.
#define SEND(IN, OUT, VAL, LEN)                                                                {                                                                                              int valid_ = F_(int, s, 0x1714);                                                             if (valid_ > 16 - (LEN)) {                                                                     unsigned short v_ = (unsigned short)(VAL);                                                   unsigned short b_ = (unsigned short)((IN) | (unsigned short)(v_ << valid_));                 *bp = b_;                                                                                    F_(unsigned char*, s, 0x10)[F_(unsigned, s, 0x28)] = (unsigned char)b_;                      F_(unsigned char*, s, 0x10)[++F_(unsigned, s, 0x28)] = F_(unsigned char, s, 0x1711);         unsigned short sh_ = F_(unsigned short, s, 0x1714);                                          ++F_(unsigned, s, 0x28);                                                                     F_(int, s, 0x1714) -= 16 - (LEN);                                                            OUT = (unsigned short)(v_ >> (16 - sh_));                                                  } else {                                                                                       F_(int, s, 0x1714) = valid_ + (LEN);                                                         OUT = (unsigned short)((IN) | (unsigned short)((unsigned short)(VAL) << valid_));          }                                                                                            *bp = OUT;                                                                                 }
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140a9d450(Struct_140a97980* s /* src: GUESS (medium) deflate_state */, int lcodes, int dcodes, int blcodes) {
  unsigned short* bp = &s->bitBuffer;  // bit buffer word, shared by every SEND
  unsigned short bitBuffer = *bp, b1, b2, b3;  // src: GUESS (medium) bit buffer carried between SEND steps
  SEND(bitBuffer, b1, lcodes - 0x101, 5);
  SEND(b1, b2, dcodes - 1, 5);
  SEND(b2, b3, blcodes - 4, 4);
  if (blcodes > 0) {
    const unsigned char* ord = Table_send_all_trees;  // src: GUESS (high) permuted bit-length code order
    int n = blcodes;  // src: GUESS (high) loop counter over blcodes
    do {
      unsigned short len = *(unsigned short*)((char*)s + 4 * (size_t)*ord + 0xaa6);  // src: GUESS (medium) code bit length
      unsigned short cur = *bp, nb;  // src: GUESS (low) bit buffer snapshot and output
      SEND(cur, nb, len, 3);
      ++ord;
    } while (--n);
  }
  send_tree(s, &s->literalTree[0], lcodes - 1);
  send_tree(s, &s->distanceTree[0], dcodes - 1);
}
