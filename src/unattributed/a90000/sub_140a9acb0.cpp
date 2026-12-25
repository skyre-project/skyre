#include <stddef.h>
#include "skd_ints.h"
// name: crc32_combine  // src: GUESS (confidence: high) (Reflected CRC-32 polynomial 0xEDB88320 seeds a GF2 operator matrix, repeatedly squared, then XORs cr)
// CRC32 combine: advance crc1 by len zero bytes via GF(2) matrix squaring, then xor with crc2.
extern "C" void gf2_matrix_square(unsigned int* dst, unsigned int* src);  // 140a9b1a0

extern "C" unsigned int sub_140a9acb0(unsigned int crc1 /* src: GUESS (high) */, int crc2 /* src: GUESS (high) */, ptrdiff_t len2 /* src: GUESS (medium) */) {
    unsigned int odd[32];  // src: GUESS (medium) operator matrix for one zero bit
    unsigned int even[32];  // src: GUESS (medium) squared operator matrix
    s64 remaining = len2;  // src: GUESS (high) bytes left to apply
    if (len2 > 0) {
        odd[0] = 0xEDB88320;
        odd[1] = 0x1;
        odd[2] = 0x2;
        odd[3] = 0x4;
        odd[4] = 0x8;
        odd[5] = 0x10;
        odd[6] = 0x20;
        odd[7] = 0x40;
        odd[8] = 0x80;
        odd[9] = 0x100;
        odd[10] = 0x200;
        odd[11] = 0x400;
        odd[12] = 0x800;
        odd[13] = 0x1000;
        odd[14] = 0x2000;
        odd[15] = 0x4000;
        odd[16] = 0x8000;
        odd[17] = 0x10000;
        odd[18] = 0x20000;
        odd[19] = 0x40000;
        odd[20] = 0x80000;
        odd[21] = 0x100000;
        odd[22] = 0x200000;
        odd[23] = 0x400000;
        odd[24] = 0x800000;
        odd[25] = 0x1000000;
        odd[26] = 0x2000000;
        odd[27] = 0x4000000;
        odd[28] = 0x8000000;
        odd[29] = 0x10000000;
        odd[30] = 0x20000000;
        odd[31] = 0x40000000;
        // square twice: 2 bits, then 4 bits
        gf2_matrix_square(even, odd);
        gf2_matrix_square(odd, even);
        unsigned int prevCrc1;  // src: GUESS (low) copy of crc1 before shift
        unsigned int prevCrc2;  // src: GUESS (low) copy of crc1 before shift (second apply)
        do {
            gf2_matrix_square(even, odd);
            if ((remaining & 1) != 0) {
                unsigned int acc1 = 0;  // src: GUESS (medium) matrix-vector result
                unsigned int* row1 = even;  // src: GUESS (medium) matrix row cursor
                // multiply crc1 by the matrix: XOR in a row for each set bit
                if (crc1) {
                    do {
                        prevCrc1 = crc1;
                        if ((crc1 & 1) != 0)
                            acc1 ^= *row1;
                        crc1 >>= 1;
                        ++row1;
                    } while (prevCrc1 >= 2);
                }
                crc1 = acc1;
            }
            s64 next = remaining >> 1;  // src: GUESS (medium) remaining after this step
            if (!next)
                break;
            gf2_matrix_square(odd, even);
            if ((next & 1) != 0) {
                unsigned int acc2 = 0;  // src: GUESS (medium) matrix-vector result
                unsigned int* row2 = odd;  // src: GUESS (medium) matrix row cursor
                // multiply crc1 by the matrix: XOR in a row for each set bit
                if (crc1) {
                    do {
                        prevCrc2 = crc1;
                        if ((crc1 & 1) != 0)
                            acc2 ^= *row2;
                        crc1 >>= 1;
                        ++row2;
                    } while (prevCrc2 >= 2);
                }
                crc1 = acc2;
            }
            remaining = next >> 1;
        } while (remaining);
    }
    // finally fold in the second crc
    crc1 ^= (unsigned int)crc2;
    return crc1;  // src: GUESS (low)
}
