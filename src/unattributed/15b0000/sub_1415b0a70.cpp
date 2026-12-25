// name: LZ4_compress_fast_extState  // src: GUESS (confidence: high) (Clears the 0x4020-byte state, picks 16-bit or 32-bit hash tables by input size, and calls LZ4_putPos)
// sub_1415b0a70 -- LZ4 block compressor on a caller-supplied state
// (LZ4_compress_fast_extState(state, src, dst, inputSize, maxOutputSize, acceleration)).
// Clears the 0x4020-byte stream state, then compresses with one of four specialisations:
//   output buffer >= worst-case bound  -> unchecked output, else bounds-checked output (returns 0
//   when it would not fit); inputs under 64 KiB + 11 use a 16-bit position table (13-bit hash),
//   larger ones a 32-bit table (12-bit hash).  Hash = low bits of (u64 at ip * 0xCF1BBCDCBB) >> n.
// Returns the compressed size, or 0 for oversized input / output overflow.
#include <string.h>
#include <intrin.h>

// Opaque_1415aeea0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aeea0_state;

extern "C" unsigned long long CountMatchingBytes(const unsigned char* pIn, const unsigned char* pMatch,
                                                 const unsigned char* pInLimit);  // LZ4_count
extern "C" void LZ4_putPosition(const unsigned char* p, void* table, unsigned tableType,
                                const unsigned char* base);  // LZ4_putPosition

namespace {

template <bool U32>
__forceinline unsigned hash5(const unsigned char* p) {
    unsigned long long v = *(const unsigned long long*)p * 0xCF1BBCDCBBull;
    return U32 ? (unsigned)(v >> 28) & 0xFFF : (unsigned)(v >> 27) & 0x1FFF;
}

template <bool U32>
__forceinline void put_at(char* table, unsigned h, unsigned pos) {
    if (U32)
        ((unsigned*)table)[h] = pos;
    else
        ((unsigned short*)table)[h] = (unsigned short)pos;
}

template <bool U32>
__forceinline const unsigned char* get_at(const char* table, unsigned h, const unsigned char* base) {
    return base + (U32 ? ((const unsigned*)table)[h] : ((const unsigned short*)table)[h]);
}

__forceinline unsigned count_inline(const unsigned char* p, const unsigned char* m, const unsigned char* limit) {
    const unsigned char* const start = p;
    if (p < limit - 7) {
        for (;;) {
            unsigned long long x = *(const unsigned long long*)m ^ *(const unsigned long long*)p;
            if (x) {
                unsigned long idx;
                _BitScanForward64(&idx, x);
                return (p + (idx >> 3)) - start;
            }
            p += 8;
            m += 8;
            if (p >= limit - 7)
                break;
        }
    }
    if (p < limit - 3 && *(const unsigned*)m == *(const unsigned*)p) {
        p += 4;
        m += 4;
    }
    if (p < limit - 1 && *(const unsigned short*)m == *(const unsigned short*)p) {
        p += 2;
        m += 2;
    }
    if (p < limit && *m == *p)
        p++;
    return p - start;
}

template <bool LIM, bool U32>
__forceinline int compress_body(char* state, const unsigned char* src, unsigned char* dst, int inputSize,
                                unsigned maxOut, int accel) {
    const unsigned char* const base = src;
    const unsigned char* ip = src;
    const unsigned char* anchor = src;
    const unsigned char* const iend = src + inputSize;
    const unsigned char* const mflimit = iend - 12;
    const unsigned char* const matchlimit = iend - 5;
    unsigned char* op = dst;
    unsigned char* const oend = dst + maxOut;

    unsigned forwardH = 0;
    if (inputSize < 13)
        goto last_literals;

    if (U32)
        LZ4_putPosition(ip, state, 1, base);
    else
        put_at<false>(state, hash5<false>(ip), 0);
    ip++;
    forwardH = hash5<U32>(ip);

    for (;;) {
        const unsigned char* forwardIp = ip;
        unsigned step = 1;
        unsigned searchMatchNb = (unsigned)accel << 6;
        const unsigned char* ref;
        unsigned char* token;

        for (;;) {
            unsigned h = forwardH;
            ip = forwardIp;
            forwardIp += step;
            step = searchMatchNb++ >> 6;
            if (forwardIp > mflimit)
                goto last_literals;
            ref = get_at<U32>(state, h, base);
            forwardH = hash5<U32>(forwardIp);
            put_at<U32>(state, h, (unsigned)(ip - base));
            if ((!U32 || ref + 0xFFFF >= ip) && *(const unsigned*)ref == *(const unsigned*)ip)
                break;
        }

        while (ip > anchor && ref > base && ip[-1] == ref[-1]) {
            ip--;
            ref--;
        }

        {
            unsigned litlen = (unsigned)(ip - anchor);
            token = op++;
            if (LIM && op + litlen / 255u + litlen + 8 > oend)
                return 0;
            if (litlen >= 15) {
                unsigned l = litlen - 15;
                *token = 0xF0;
                while (l >= 255) {
                    *op++ = 255;
                    l -= 255;
                }
                *op++ = (unsigned char)l;
            } else {
                *token = (unsigned char)(litlen << 4);
            }
            unsigned char* const litEnd = op + litlen;
            const unsigned char* s = anchor;
            do {
                *(unsigned long long*)op = *(const unsigned long long*)s;
                op += 8;
                s += 8;
            } while (op < litEnd);
            op = litEnd;
        }

        for (;;) {
            *(unsigned short*)op = (unsigned short)(ip - ref);
            op += 2;

            unsigned matchLength;
            if (LIM && U32)
                matchLength = (unsigned)CountMatchingBytes(ip + 4, ref + 4, matchlimit);
            else
                matchLength = count_inline(ip + 4, ref + 4, matchlimit);
            ip += matchLength + 4;

            if (LIM && op + (matchLength >> 8) + 6 > oend)
                return 0;

            if (matchLength >= 15) {
                *token += 15;
                matchLength -= 15;
                while (matchLength >= 510) {
                    *(unsigned short*)op = 0xFFFF;
                    op += 2;
                    matchLength -= 510;
                }
                if (matchLength >= 255) {
                    matchLength -= 255;
                    *op++ = 255;
                }
                *op++ = (unsigned char)matchLength;
            } else {
                *token += (unsigned char)matchLength;
            }

            anchor = ip;
            if (ip > mflimit)
                goto last_literals;

            if (U32 && LIM) {
                LZ4_putPosition(ip - 2, state, 1, base);
                ref = get_at<U32>(state, hash5<U32>(ip), base);
                LZ4_putPosition(ip, state, 1, base);
            } else {
                put_at<U32>(state, hash5<U32>(ip - 2), (unsigned)(ip - 2 - base));
                unsigned h = hash5<U32>(ip);
                ref = get_at<U32>(state, h, base);
                put_at<U32>(state, h, (unsigned)(ip - base));
            }

            if (ref + 0xFFFF < ip || *(const unsigned*)ref != *(const unsigned*)ip)
                break;
            token = op++;
            *token = 0;
        }

        ip++;
        forwardH = hash5<U32>(ip);
    }

last_literals: {
    size_t lastRun = (size_t)(iend - anchor);
    if (LIM && (unsigned long long)((op - dst) + lastRun + 1 + (lastRun + 240) / 255) > maxOut)
        return 0;
    if (lastRun >= 15) {
        size_t l = lastRun - 15;
        *op++ = 0xF0;
        while (l >= 255) {
            *op++ = 255;
            l -= 255;
        }
        *op++ = (unsigned char)l;
    } else {
        *op++ = (unsigned char)(lastRun << 4);
    }
    memcpy(op, anchor, lastRun);
    op += lastRun;
    return (int)(op - dst);
}
}

}  // namespace

extern "C" int sub_1415b0a70(Opaque_1415aeea0_state* state, const unsigned char* src, unsigned char* dst, int inputSize,
                             int maxOutputSize, int acceleration) {
    memset(state, 0, 0x4020);
    if (acceleration < 1)
        acceleration = 1;

    int bound = 0;
    if ((unsigned)inputSize <= 0x7E000000u)
        bound = inputSize / 255 + inputSize + 16;

    if (maxOutputSize >= bound) {
        if (inputSize < 0x1000B) {
            if ((unsigned)inputSize > 0x7E000000u)
                return 0;
            return compress_body<false, false>((char*)state, src, dst, inputSize, maxOutputSize, acceleration);
        }
        if ((unsigned)inputSize > 0x7E000000u)
            return 0;
        return compress_body<false, true>((char*)state, src, dst, inputSize, maxOutputSize, acceleration);
    }

    if (inputSize >= 0x1000B) {
        if ((unsigned)inputSize > 0x7E000000u)
            return 0;
        return compress_body<true, true>((char*)state, src, dst, inputSize, maxOutputSize, acceleration);
    }
    if ((unsigned)inputSize > 0x7E000000u)
        return 0;
    return compress_body<true, false>((char*)state, src, dst, inputSize, maxOutputSize, acceleration);
}
