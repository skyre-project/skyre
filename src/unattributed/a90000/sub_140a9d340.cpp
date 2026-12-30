// name: scan_tree  // src: GUESS (confidence: high) (zlib deflate scan_tree, bl_tree stats)
// sub_140a9d340 -- scan_tree (deflate): walks the Huffman tree's (Len, Dad) pairs (4-byte stride,
// Len at +2) up to max_code, tallying bit-length run statistics into the bl_tree freq table at
// s+0xaa4 (indexed by Len*4) and the repeat-code counters at s+0xae4/0xae8/0xaec.
#include "types/Struct_140a97980.h"

namespace {
// Struct_140a9d340_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9d340_s {
    unsigned char _pad_0[0xAA4];
    unsigned char bitLengthFreqs[0x4];  // AA4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9d340_s) == 0xAA8, "Struct_140a9d340_s layout");
}
extern "C" void sub_140a9d340(Struct_140a97980* s /* src: GUESS (low) */, unsigned short* tree /* src: GUESS (medium) */, int max_code /* src: GUESS (medium) */) {
    unsigned short curlen = tree[1];  // src: GUESS (high) (initial Len of tree[0])
    int run_count = 0;  // src: GUESS (high) (length of current run)
    unsigned int prevlen = 0xFFFFFFFFu;  // src: GUESS (high) (previous distinct Len)
    tree[3 + max_code * 2] = 0xFFFF;  // sentinel past the last code
    if (max_code >= 0) {
        int max_count = (curlen != 0) ? 7 : 0x8A;  // src: GUESS (medium) (max run before flush)
        unsigned short* p_len = tree + 3;  // src: GUESS (medium) (cursor over Len fields)
        long long n = (long long)max_code + 1;  // src: GUESS (medium) (remaining iterations)
        int min_count = (curlen != 0) + 3;  // src: GUESS (medium) (min run for repeat code)
        do {
            run_count = run_count + 1;
            unsigned short nextlen = *p_len;  // src: GUESS (high) (Len of next code)
            unsigned int cur = curlen;  // src: GUESS (medium) (copy of current Len)
            unsigned int nxt = nextlen;  // src: GUESS (medium) (copy of next Len)
            if (max_count <= run_count || cur != nxt) {
                if (run_count < min_count) {
                    *(unsigned short*)((char*)((Struct_140a9d340_s*)s)->bitLengthFreqs + (unsigned long long)curlen * 4) += (unsigned short)run_count;
                } else if (cur == 0) {
                    if (run_count < 0xB)
                        s->unkAE8 = (short)s->unkAE8 + 1;
                    else
                        s->unkAEC = (short)s->unkAEC + 1;
                } else {
                    if (cur != prevlen) *(unsigned short*)((char*)((Struct_140a9d340_s*)s)->bitLengthFreqs + (unsigned long long)curlen * 4) += 1;
                    s->unkAE4 = (short)s->unkAE4 + 1;
                }
                run_count = 0;
                prevlen = cur;
                if (nxt == 0) {
                    min_count = 3;
                    max_count = 0x8A;
                    run_count = 0;
                } else if (cur == nxt) {
                    min_count = 3;
                    max_count = 6;
                    run_count = 0;
                } else {
                    max_count = 7;
                    min_count = 4;
                }
            }
            p_len += 2;
            --n;
            curlen = nextlen;
        } while (n != 0);
    }
}
