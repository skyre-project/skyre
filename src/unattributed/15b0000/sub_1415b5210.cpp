// name: sub_1415b5210 -> LZ4_decompress_safe_usingDict  // src: GUESS (confidence: high) (LZ4 usingDict signature and the dictionary-shape comments)
// sub_1415b5210 -- LZ4 block decoder with a dictionary (LZ4_decompress_safe_usingDict(src, dst,
// compressedSize, maxDecompressedSize, dictStart, dictSize)).  Three shapes:
//   dictSize == 0                   plain decode, matches may reach back to dst
//   dictStart + dictSize == dst     the dictionary is the contiguous prefix just before dst
//                                   (matches may reach back at most dictSize / 64 KiB bytes)
//   otherwise                       external dictionary: matches that reach before dst are served
//                                   from the dictionary buffer
// Returns bytes written, or a negative value (-(failure position) - 1) on malformed input.
#include <string.h>

namespace {
// Struct_1415b5210_op: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b5210_op {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1415b5210_op) == 0x8, "Struct_1415b5210_op layout");
}

namespace {

__forceinline int dec_flat(const unsigned char* src /* src: GUESS (medium) */, unsigned char* dst /* src: GUESS (medium) */,
                           int srcSize /* src: GUESS (medium) */, int dstCapacity /* src: GUESS (medium) */,
                           const unsigned char* low /* src: GUESS (medium) */) {
    size_t dec32[8] = {4, 1, 2, 1, 4, 4, 4, 4};
    size_t dec64[8] = {0, 0, 0, (size_t)-1, 0, 1, 2, 3};

    const unsigned char* ip = src;
    const unsigned char* const iend = src + srcSize;
    unsigned char* op = dst;
    unsigned char* const oend = dst + dstCapacity;

    if (dstCapacity == 0) {
        if (srcSize != 1 || *src != 0)
            return -1;
        return 0;
    }

    for (;;) {
        unsigned token = *ip++;
        size_t length = token >> 4;

        if (length == 15) {
            size_t s;
            do {
                s = *ip++;
                length += s;
            } while (ip < iend - 15 && s == 255);
            if ((size_t)op + length < (size_t)op || (size_t)ip + length < (size_t)ip)
                return (int)(src - ip) - 1;
        }

        unsigned char* cpy = op + length;
        if (cpy > oend - 12 || ip + length > iend - 8) {
            if (ip + length != iend || cpy > oend)
                return (int)(src - ip) - 1;
            memcpy(op, ip, length);
            return (op + length) - dst;
        }

        {
            ptrdiff_t d = ip - op;
            do {
                *(unsigned long long*)op = *(const unsigned long long*)(op + d);
                op += 8;
            } while (op < cpy);
        }
        ip += length;
        op = cpy;

        const unsigned char* ref = cpy - *(const unsigned short*)ip;
        ip += 2;
        if (ref < low)
            return (int)(src - ip) - 1;

        length = token & 15;
        if (length == 15) {
            for (;;) {
                if (ip > iend - 5)
                    return (int)(src - ip) - 1;
                size_t s = *ip++;
                length += s;
                if (s != 255)
                    break;
            }
            if ((size_t)cpy + length < (size_t)cpy)
                return (int)(src - ip) - 1;
        }

        cpy = op + length + 4;
        ptrdiff_t diff = op - ref;
        if (diff < 8) {
            op[0] = ref[0];
            op[1] = ref[1];
            op[2] = ref[2];
            op[3] = ref[3];
            ref += dec32[diff];
            ((Struct_1415b5210_op*)op)->unk04 = *(const unsigned*)ref;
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
                ptrdiff_t d = ref - op;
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
            ptrdiff_t d = ref - op;
            do {
                *(unsigned long long*)op = *(const unsigned long long*)(op + d);
                op += 8;
            } while (op < cpy);
        }
        op = cpy;
    }
}

}  // namespace

extern "C" int sub_1415b5210(const unsigned char* src /* src: GUESS (medium) */, unsigned char* dst /* src: GUESS (medium) */,
                             int srcSize /* src: GUESS (medium) */, int dstCapacity /* src: GUESS (medium) */,
                             const unsigned char* dictStart /* src: GUESS (medium) */, int dictSize /* src: GUESS (medium) */) {
    if (dictSize == 0)
        return dec_flat(src, dst, srcSize, dstCapacity, dst);

    if (dictStart + dictSize == dst) {
        const unsigned char* low = (dictSize < 0xFFFF) ? dst - dictSize : dst - 0x10000;
        return dec_flat(src, dst, srcSize, dstCapacity, low);
    }

    // external dictionary
    size_t dec32[8] = {4, 1, 2, 1, 4, 4, 4, 4};
    size_t dec64[8] = {0, 0, 0, (size_t)-1, 0, 1, 2, 3};

    const unsigned char* ip = src;
    const unsigned char* const iend = src + srcSize;
    unsigned char* op = dst;
    unsigned char* const oend = dst + dstCapacity;
    const unsigned char* const dictEnd = dictStart + dictSize;
    const unsigned char* const lowLimit = dst - dictSize;

    if (dstCapacity == 0) {
        if (srcSize == 1 && *src == 0)
            return 0;
        return -1;
    }

    for (;;) {
        unsigned token = *ip++;
        size_t length = token >> 4;

        if (length == 15) {
            size_t s;
            do {
                s = *ip++;
                length += s;
            } while (ip < iend - 15 && s == 255);
            if ((size_t)op + length < (size_t)op || (size_t)ip + length < (size_t)ip)
                break;
        }

        unsigned char* cpy = op + length;
        if (cpy > oend - 12 || ip + length > iend - 8) {
            if (ip + length == iend && cpy <= oend) {
                memcpy(op, ip, length);
                return (op + length) - dst;
            }
            break;
        }

        {
            ptrdiff_t d = ip - op;
            do {
                *(unsigned long long*)op = *(const unsigned long long*)(op + d);
                op += 8;
            } while (op < cpy);
        }
        ip += length;
        op = cpy;

        const unsigned char* ref = cpy - *(const unsigned short*)ip;
        ip += 2;
        if ((unsigned long long)(long long)dictSize < 0x10000ull && ref < lowLimit)
            break;

        length = token & 15;
        if (length == 15) {
            for (;;) {
                if (ip > iend - 5)
                    goto fail;
                size_t s = *ip++;
                length += s;
                if (s != 255)
                    break;
            }
            if ((size_t)cpy + length < (size_t)cpy)
                goto fail;
        }

        length += 4;
        if (ref >= dst) {
            cpy = op + length;
            ptrdiff_t diff = op - ref;
            if (diff < 8) {
                op[0] = ref[0];
                op[1] = ref[1];
                op[2] = ref[2];
                op[3] = ref[3];
                ref += dec32[diff];
                ((Struct_1415b5210_op*)op)->unk04 = *(const unsigned*)ref;
                op += 8;
                ref -= dec64[diff];
            } else {
                *(unsigned long long*)op = *(const unsigned long long*)ref;
                op += 8;
                ref += 8;
            }

            if (cpy > oend - 12) {
                if (cpy > oend - 5)
                    break;
                if (op < oend - 8) {
                    ptrdiff_t d = ref - op;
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
                ptrdiff_t d = ref - op;
                do {
                    *(unsigned long long*)op = *(const unsigned long long*)(op + d);
                    op += 8;
                } while (op < cpy);
            }
            op = cpy;
        } else {
            // match starts in the external dictionary
            cpy = op + length;
            if (cpy > oend - 5)
                break;
            size_t copySize = dst - ref;
            if (length > copySize) {
                memcpy(op, dictEnd - copySize, copySize);
                op += copySize;
                size_t rest = length - copySize;
                if (rest <= (size_t)(op - dst)) {
                    memcpy(op, dst, rest);
                    op += rest;
                } else {
                    unsigned char* const end = op + rest;
                    const unsigned char* s = dst;
                    while (op < end)
                        *op++ = *s++;
                }
            } else {
                memmove(op, dictEnd - copySize, length);
                op = cpy;
            }
        }
    }
fail:
    return (int)(src - ip) - 1;
}
