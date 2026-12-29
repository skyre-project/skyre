// name: LZ4_compress_destSize_generic  // src: GUESS (confidence: high) (Greedy LZ4 block compressor with output budget, reports consumed input via srcSizePtr; caller is LZ4)
// sub_1415aef60 -- LZ4_compress_destSize_generic(ctx, src, dst, srcSizePtr, targetDstSize, tableType):
// greedy LZ4 block compressor that stops when the output budget is exhausted and reports how many
// input bytes were consumed through *srcSizePtr. Returns the compressed size (0 on failure).
// tableType: 0 = pointer table, 1 = 32-bit offsets (4096 slots), 2 = 16-bit offsets (8192 slots).
#include <string.h>
#include <stddef.h>
#include <intrin.h>

// Opaque_1415aeea0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aeea0_state;

extern "C" void LZ4_putPosition(const unsigned char* ip, Opaque_1415aeea0_state* ctx, unsigned tableType, const unsigned char* base);  // 1415b60f0

namespace {

typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned long long U64;

__forceinline U64 rd64(const U8* p) { return *(const U64*)p; }
__forceinline U32 rd32(const U8* p) { return *(const U32*)p; }
__forceinline U16 rd16(const U8* p) { return *(const U16*)p; }

// 5-byte multiplicative hash; the table has (1 << hashLog) slots, hashLog = 12 (+1 for 16-bit tables).
__forceinline U32 Hash(const U8* p, unsigned tableType) {
    unsigned hashLog = (tableType == 2) + 12;
    return (U32)((rd64(p) * 889523592379ull) >> (40 - hashLog)) & ((1u << hashLog) - 1);
}

__forceinline const U8* GetPos(char* ctx, U32 h, unsigned tableType, const U8* base) {
    if (tableType == 0) return ((const U8**)ctx)[h];
    if (tableType == 1) return base + ((U32*)ctx)[h];
    return base + ((U16*)ctx)[h];
}

__forceinline void PutPos(char* ctx, U32 h, const U8* p, unsigned tableType, const U8* base) {
    if (tableType == 0)
        ((const U8**)ctx)[h] = p;
    else if (tableType == 1)
        ((U32*)ctx)[h] = p - base;
    else if (tableType == 2)
        ((U16*)ctx)[h] = p - base;
}

// number of equal bytes from pIn/pMatch, never reading at or beyond pInLimit
__forceinline U32 Count(const U8* pIn, const U8* pMatch, const U8* pInLimit) {
    const U8* const pStart = pIn;
    if (pIn < pInLimit - 7) {
        for (;;) {
            if (rd64(pMatch) != rd64(pIn)) {
                U64 diff = rd64(pMatch) ^ rd64(pIn);
                unsigned long tz;
                _BitScanForward64(&tz, diff);
                return (U32)(pIn - pStart) + (tz >> 3);
            }
            pIn += 8;
            pMatch += 8;
            if (pIn >= pInLimit - 7) break;
        }
    }
    if (pIn < pInLimit - 3 && rd32(pMatch) == rd32(pIn)) {
        pIn += 4;
        pMatch += 4;
    }
    if (pIn < pInLimit - 1 && rd16(pMatch) == rd16(pIn)) {
        pIn += 2;
        pMatch += 2;
    }
    if (pIn < pInLimit && *pMatch == *pIn) pIn++;
    return pIn - pStart;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1415aef60(Opaque_1415aeea0_state* ctx, const U8* src, U8* dst, int* srcSizePtr, int targetDstSize, unsigned tableType) {
    const U8* ip = src;
    const U8* anchor = src;
    int inputSize = *srcSizePtr;
    const U8* iend = src + inputSize;
    const U8* mflimit = iend - 12;
    const U8* matchlimit = iend - 5;
    U8* op = dst;
    U8* oend = dst + targetDstSize;
    const U8* match;
    U8* token;
    unsigned lastRun;

    if (targetDstSize < 1 || (unsigned)inputSize > 0x7E000000u)
        return 0;
    if (tableType == 2 && inputSize >= 0x1000B)
        return 0;
    if (inputSize < 13)
        goto last_literals;

    *srcSizePtr = 0;
    LZ4_putPosition(src, ctx, tableType, src);
    ip++;
    {
        U32 h = Hash(ip, tableType);
        for (;;) {
            // ---- search for a match ----
            const U8* forwardIp = ip;
            unsigned step = 1;
            unsigned searchMatchNb = 64;
            for (;;) {
                ip = forwardIp;
                forwardIp += step;
                step = searchMatchNb++ >> 6;
                if (forwardIp > mflimit)
                    goto last_literals;
                match = GetPos((char*)ctx, h, tableType, src);
                U32 forwardH = Hash(forwardIp, tableType);
                PutPos((char*)ctx, h, ip, tableType, src);
                h = forwardH;
                if (tableType != 2 && match + 0xFFFF < ip)
                    continue;
                if (rd32(match) == rd32(ip))
                    break;
            }

            // ---- extend the match backwards ----
            while (ip > anchor && match > src && ip[-1] == match[-1]) {
                ip--;
                match--;
            }

            // ---- literal run ----
            unsigned litLength = ip - anchor;
            token = op++;
            if (op + litLength + (litLength + 240) / 255 > oend - 11) {
                op--;
                goto last_literals;
            }
            if (litLength >= 15) {
                unsigned len = litLength - 15;
                *token = 0xF0;
                if (len >= 255) {
                    unsigned n = len / 255;
                    memset(op, 0xFF, n);
                    op += n;
                    len -= n * 255;
                }
                *op++ = len;
            } else {
                *token = litLength << 4;
            }
            {
                U8* e = op + litLength;
                ptrdiff_t d = anchor - op;
                do {
                    *(U64*)op = *(const U64*)(op + d);
                    op += 8;
                } while (op < e);
                op = e;
            }

            // ---- match(es) ----
            for (;;) {
                *(U16*)op = ip - match;
                op += 2;
                U32 mlen = Count(ip + 4, match + 4, matchlimit);
                if (op + (mlen + 240) / 255 > oend - 6)
                    mlen = 255 * (unsigned)(oend - 6 - op) + 14;
                ip += (U64)mlen + 4;
                if (mlen >= 15) {
                    *token += 15;
                    unsigned len = mlen - 15;
                    if (len >= 255) {
                        unsigned n = len / 255;
                        memset(op, 0xFF, n);
                        op += n;
                        len %= 255;
                    }
                    *op++ = len;
                } else {
                    *token += (U8)mlen;
                }
                anchor = ip;
                if (ip > mflimit || op > oend - 12)
                    goto last_literals;

                PutPos((char*)ctx, Hash(ip - 2, tableType), ip - 2, tableType, src);
                U32 nextHash = Hash(ip, tableType);
                match = GetPos((char*)ctx, nextHash, tableType, src);
                PutPos((char*)ctx, nextHash, ip, tableType, src);
                if (match + 0xFFFF < ip || rd32(match) != rd32(ip)) {
                    ip++;
                    h = Hash(ip, tableType);
                    break;  // back to the match search
                }
                token = op++;
                *token = 0;
            }
        }
    }

last_literals:
    lastRun = iend - anchor;
    if ((U64)(op + lastRun + 1 + (lastRun + 240) / 255) > (U64)oend)
        lastRun = (unsigned)((oend - op) - 1) - (unsigned)(((oend - op) - 1 + 240) / 255);
    if (lastRun >= 15) {
        unsigned len = lastRun - 15;
        *op++ = 0xF0;
        if (len >= 255) {
            unsigned n = len / 255;
            memset(op, 0xFF, n);
            op += n;
            len %= 255;
        }
        *op = len;
    } else {
        *op = lastRun << 4;
    }
    op++;
    memcpy(op, anchor, lastRun);
    *srcSizePtr = (anchor + lastRun) - src;
    return (op + lastRun) - dst;
}
