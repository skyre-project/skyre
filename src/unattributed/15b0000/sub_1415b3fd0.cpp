// name: LZ4_decompress_safe  // src: GUESS (confidence: high) (LZ4 block decoder shape and header comment)
// sub_1415b3fd0 -- LZ4 block decoder, safe variant (LZ4_decompress_safe(src, dst, compressedSize,
// maxDecompressedSize)).  64-bit build: literal runs and matches are copied eight bytes at a time
// (wild copy) while there is slack at both ends, and bytewise near the end of the output buffer.
// Returns the number of bytes written, or a negative value (-(position of the failure) - 1) when
// the input is malformed / does not fit.  A zero-size output is valid only for the one-byte block 0.
#include <string.h>

namespace {
// Struct_1415b3fd0_op: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b3fd0_op {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1415b3fd0_op) == 0x8, "Struct_1415b3fd0_op layout");
}

extern "C" int sub_1415b3fd0(const unsigned char* src /* src: GUESS (high) */, unsigned char* dst /* src: GUESS (high) */, int srcSize /* src: GUESS (high) */, int dstCapacity /* src: GUESS (high) */) {
    size_t dec32[8] = {4, 1, 2, 1, 4, 4, 4, 4};  // src: GUESS (medium) (offset-to-prefix-size table)
    size_t dec64[8] = {0, 0, 0, (size_t)-1, 0, 1, 2, 3};  // src: GUESS (medium) (pattern-adjust table)

    const unsigned char* ip = src;  // src: GUESS (medium)
    const unsigned char* const iend = src + srcSize;  // src: GUESS (medium)
    unsigned char* op = dst;  // src: GUESS (medium)
    unsigned char* const oend = dst + dstCapacity;  // src: GUESS (medium)

    if (dstCapacity == 0) {
        if (srcSize != 1 || *src != 0)
            return -1;
        return 0;
    }

    for (;;) {
        unsigned token = *ip++;  // src: GUESS (medium)
        size_t length = token >> 4;  // src: GUESS (medium)

        if (length == 15) {
            size_t s;  // src: GUESS (low)
            do {
                s = *ip++;
                length += s;
            } while (ip < iend - 15 && s == 255);
            if ((size_t)op + length < (size_t)op || (size_t)ip + length < (size_t)ip)
                return (int)(src - ip) - 1;
        }

        unsigned char* cpy = op + length;  // src: GUESS (medium)
        if (cpy > oend - 12 || ip + length > iend - 8) {
            if (ip + length != iend || cpy > oend)
                return (int)(src - ip) - 1;
            memcpy(op, ip, length);
            return (op + length) - dst;
        }

        {
            ptrdiff_t d = ip - op;  // src: GUESS (medium)
            do {
                *(unsigned long long*)op = *(const unsigned long long*)(op + d);
                op += 8;
            } while (op < cpy);
        }
        ip += length;
        op = cpy;

        const unsigned char* ref = cpy - *(const unsigned short*)ip;  // src: GUESS (medium)
        ip += 2;
        if (ref < dst)
            return (int)(src - ip) - 1;

        length = token & 15;
        if (length == 15) {
            for (;;) {
                if (ip > iend - 5)
                    return (int)(src - ip) - 1;
                size_t s = *ip++;  // src: GUESS (low)
                length += s;
                if (s != 255)
                    break;
            }
            if ((size_t)cpy + length < (size_t)cpy)
                return (int)(src - ip) - 1;
        }

        cpy = op + length + 4;
        ptrdiff_t diff = op - ref;  // src: GUESS (medium)
        if (diff < 8) {
            op[0] = ref[0];
            op[1] = ref[1];
            op[2] = ref[2];
            op[3] = ref[3];
            ref += dec32[diff];
            ((Struct_1415b3fd0_op*)op)->unk04 = *(const unsigned*)ref;
            op += 8;
            ref -= dec64[diff];
        } else {
            *(unsigned long long*)op = *(const unsigned long long*)ref;
            op += 8;
            ref += 8;
        }

        if (cpy > oend - 12) {
            if (cpy > oend - 5)
                return (int)(src - ip) - 1;
            if (op < oend - 8) {
                ptrdiff_t d = ref - op;  // src: GUESS (medium)
                do {
                    *(unsigned long long*)op = *(const unsigned long long*)(op + d);
                    op += 8;
                } while (op < oend - 8);
                op = oend - 8;
                ref = op + d;
            }
            while (op < cpy)
                *op++ = *ref++;
        } else {
            ptrdiff_t d = ref - op;  // src: GUESS (medium)
            do {
                *(unsigned long long*)op = *(const unsigned long long*)(op + d);
                op += 8;
            } while (op < cpy);
        }
        op = cpy;
    }
}
