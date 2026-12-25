// name: inflate_table  // src: GUESS (confidence: high) (zlib inftrees canonical Huffman table builder; caller inflate; type 0/1/2 code kinds, 852/592 limits)
// sub_140a9b4c0 -- inflate_table (zlib inftrees): build a decoding table for a canonical Huffman code.
//   type: 0 = code-length codes, 1 = literal/length codes, 2 = distance codes.
//   lens[codes] code lengths; *table receives 4-byte entries {op, bits, val}; *bits is the root table
//   size on entry and exit; work is a scratch array of symbols sorted by length.
//   Returns 0 on success, -1 if the lengths are over-subscribed / incomplete, 1 if the table would
//   exceed the fixed enough-size limits (852 for lengths, 592 for distances).
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1419b945e[];  // length base table (offset-adjusted)
extern "C" unsigned char DAT_1419b949e[];  // length extra-bits table
extern "C" unsigned char DAT_1419b96e0[];  // distance base table
extern "C" unsigned char DAT_1419b9720[];  // distance extra-bits table

namespace {
struct Code {
    unsigned char op;
    unsigned char bits;
    unsigned short val;
};
}  // namespace

extern "C" int sub_140a9b4c0(int type /* src: GUESS (high) */, unsigned short* lens /* src: GUESS (high) */,
                             unsigned int codes /* src: GUESS (high) */, Code** table /* src: GUESS (high) */,
                             unsigned int* bits /* src: GUESS (high) */, unsigned short* work /* src: GUESS (high) */) {
    unsigned short count[16];  // src: GUESS (high) per-length symbol counts
    unsigned short offs[24];  // src: GUESS (high) starting offsets per length
    for (int i = 0; i < 16; i++) count[i] = 0;  // src: GUESS (medium)
    for (unsigned int s = 0; s < codes; s++) count[lens[s]]++;  // src: GUESS (medium)
    // highest used length
    unsigned int max = 15;  // src: GUESS (high)
    while (max != 0 && count[max] == 0) max--;
    unsigned int root = *bits;  // src: GUESS (medium) requested root table size
    if (max < root) root = max;
    if (max == 0) {
        Code* t = *table;  // src: GUESS (medium)
        t->op = 0x40;
        t->bits = 1;
        t->val = 0;
        *table = t + 1;
        t = *table;
        t->op = 0x40;
        t->bits = 1;
        t->val = 0;
        *table = t + 1;
        *bits = 1;
        return 0;
    }
    // lowest used length
    unsigned int min = 1;  // src: GUESS (high)
    if (1 < max) {
        unsigned short* p = count;  // src: GUESS (medium)
        do {
            p = p + 1;
            if (*p != 0) break;
            min = min + 1;
        } while (min < max);
    }
    int left = 1;  // src: GUESS (high) remaining code space
    unsigned int rootSz = root;  // src: GUESS (medium)
    if (min > rootSz) rootSz = min;
    root = rootSz;
    unsigned int len = 1;  // src: GUESS (high)
    do {
        left = left * 2 - (unsigned int)count[len];
        if (left < 0) return -1;
        len = len + 1;
    } while (len < 0x10);
    if (0 < left && !(type != 0 && max == 1)) return -1;
    offs[1] = 0;
    for (int i = 0; i < 14; i++) offs[i + 2] = count[i + 1] + offs[i + 1];
    {
        unsigned short* lp = lens;  // src: GUESS (medium)
        for (unsigned int s = 0; s < codes; s++, lp++) {
            if (*lp != 0) {
                work[offs[*lp]] = s;
                offs[*lp] = offs[*lp] + 1;
            }
        }
    }
    unsigned char* base;  // src: GUESS (medium) value-table base for this code type
    unsigned char* extra;  // src: GUESS (medium) extra-bits table for this code type
    int match;  // src: GUESS (medium) symbol threshold for this code type
    if (type == 0) {
        base = (unsigned char*)work;
        extra = (unsigned char*)work;
        match = 0x13;
    } else if (type == 1) {
        match = 0x100;
        base = ByteTable_41E8F92F;
        extra = ByteTable_1677A936;
    } else {
        match = -1;
        base = Table_inflate_table;
        extra = Table_inflate_table_2;
    }
    Code* next = *table;  // src: GUESS (medium) current write position
    unsigned int huff = 0;  // src: GUESS (medium) bit-reversed Huffman code
    unsigned int sym = 0;  // src: GUESS (medium) index into work[]
    unsigned int drop = 0;  // src: GUESS (medium) bits consumed by the root table
    unsigned int used = 1u << (root & 0x1f);  // src: GUESS (medium) entries used so far
    unsigned int tsize = used;  // src: GUESS (medium) size of current sub-table
    unsigned int mask = used - 1;  // src: GUESS (medium)
    unsigned int low = 0xffffffffu;  // src: GUESS (medium) last root slot that got a sub-table
    len = min;
    Code here;  // src: GUESS (medium) entry being filled
    here.op = 0;
    here.bits = 0;
    here.val = 0;
    if (type == 1) {
        if (used >= 0x354) return 1;
    } else if (type == 2 && used >= 0x250) {
        return 1;
    }
    for (;;) {
        do {
            unsigned char thisBits = len - drop;  // src: GUESS (medium)
            unsigned short s = work[sym];  // src: GUESS (medium)
            if ((int)(unsigned int)s < match) {
                here.op = 0;
                here.bits = thisBits;
                here.val = s;
            } else if (match < (int)(unsigned int)s) {
                here.op = extra[(unsigned long long)s * 2];
                here.bits = thisBits;
                here.val = ((unsigned short*)base)[(unsigned long long)s];
            } else {
                here.op = 0x60;
                here.bits = thisBits;
                here.val = 0;
            }
            unsigned int incr = 1u << ((len - drop) & 0x1f);  // src: GUESS (medium) replication stride
            unsigned int idx = (huff >> (drop & 0x1f)) + tsize;  // src: GUESS (medium)
            unsigned int fill = tsize;  // src: GUESS (medium)
            do {
                idx = idx - incr;
                next[idx] = here;
                fill = fill - incr;
            } while (fill != 0);
            incr = 1u << ((len - 1) & 0x1f);
            while ((huff & incr) != 0) incr = incr >> 1;
            if (incr == 0)
                huff = 0;
            else
                huff = (huff & (incr - 1)) + incr;
            sym = sym + 1;
            count[len] = count[len] - 1;
            if (count[len] == 0) {
                if (len == max) {
                    if (huff != 0) {
                        here.op = 0x40;
                        here.val = 0;
                        next[huff] = here;
                    }
                    *table = *table + used;
                    *bits = root;
                    return 0;
                }
                len = lens[work[sym]];
            }
        } while (len <= root);
        unsigned int lowv = mask & huff;  // src: GUESS (medium) root slot for the new sub-table
        if (lowv != low) {
            next = next + tsize;
            unsigned int rootOrDrop = root;  // src: GUESS (medium)
            if (drop != 0) rootOrDrop = drop;
            int curr = len - rootOrDrop;  // src: GUESS (medium) sub-table index bits
            int lft = 1 << (curr & 0x1f);  // src: GUESS (medium) remaining codes at this size
            unsigned int k = len;  // src: GUESS (medium)
            while (k < max) {
                if ((int)(lft - (unsigned int)count[k]) < 1) break;
                curr = curr + 1;
                lft = (lft - (unsigned int)count[k]) * 2;
                k = k + 1;
            }
            tsize = 1u << (curr & 0x1f);
            used = used + tsize;
            if (type == 1) {
                if (used >= 0x354) return 1;
            } else if (type == 2) {
                if (used >= 0x250) return 1;
            }
            low = lowv;
            (*table)[lowv].op = curr;
            (*table)[lowv].bits = root;
            (*table)[lowv].val = next - *table;
            drop = rootOrDrop;
        }
    }
}
