// name: SwapEndianFieldRecords  // src: GUESS (confidence: medium) (in-place byte reversal per field width 2/4/8, 4-byte-word runs over repeated records; called from BS)
#include "skd_ints.h"
// sub_140eae2e0 -- in-place endian swap of a packed record buffer.  `field_sizes[0..field_count)` lists the
// byte width of each field of one record (2, 4, 8, or 16/64 = runs of 4-byte words); the walk
// repeats over the records until `total_size` bytes have been consumed.  Other widths are skipped.
extern "C" void sub_140eae2e0(char* buf /* src: GUESS (medium) */, unsigned total_size /* src: GUESS (medium) */, unsigned* field_sizes /* src: GUESS (medium) */, unsigned field_count /* src: GUESS (medium) */) {
    if (total_size == 0) return;
    unsigned consumed = 0;  // src: GUESS (medium) bytes swapped so far
    do {
        if (field_count) {
            unsigned* s = field_sizes;  // src: GUESS (medium) current field entry
            u64 left = field_count;  // src: GUESS (medium) fields remaining in this record
            do {
                unsigned long long w = *s;  // src: GUESS (medium) width of current field
                switch ((int)w) {
                case 2: {
                    char t = buf[0];  // src: GUESS (low) swap temp
                    buf[0] = buf[1];
                    buf[1] = t;
                    break;
                }
                case 4: {
                    char t = buf[0];  // src: GUESS (low) swap temp
                    buf[0] = buf[3];
                    buf[3] = t;
                    t = buf[1];
                    buf[1] = buf[2];
                    buf[2] = t;
                    break;
                }
                case 8: {
                    char t = buf[0];  // src: GUESS (low) swap temp
                    buf[0] = buf[7];
                    buf[7] = t;
                    t = buf[1];
                    buf[1] = buf[6];
                    buf[6] = t;
                    t = buf[2];
                    buf[2] = buf[5];
                    buf[5] = t;
                    t = buf[3];
                    buf[3] = buf[4];
                    buf[4] = t;
                    break;
                }
                case 0x10:
                case 0x40: {
                    if ((unsigned)w >> 2) {
                        char* q = buf + 2;  // src: GUESS (low) cursor over 4-byte words
                        u64 k = (unsigned)w >> 2;  // src: GUESS (medium) word count
                        do {
                            char a = q[-2];  // src: GUESS (low) swap temp
                            q[-2] = q[1];
                            q[1] = a;
                            char b = q[-1];  // src: GUESS (low) swap temp
                            q[-1] = q[0];
                            q[0] = b;
                            q += 4;
                            --k;
                        } while (k);
                    }
                    break;
                }
                default:
                    break;
                }
                buf += w;
                consumed += (unsigned)w;
                ++s;
                --left;
            } while (left);
        }
    } while (consumed < total_size);
}
