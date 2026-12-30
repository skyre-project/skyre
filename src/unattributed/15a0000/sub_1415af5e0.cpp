// name: LZ4_compress_fast_continue  // src: GUESS (confidence: high) (LZ4 streaming compressor, 64KB history, 0x4020-byte stream)
// sub_1415af5e0 -- LZ4_compress_fast_continue(stream, source, dest, inputSize, maxOutputSize, acceleration):
// streaming block compression that keeps up to 64KB of history in the stream.
//
// Stream layout (0x4020 bytes): +0x0000 hash table (4096 x u32), +0x4000 currentOffset, +0x4004 initCheck,
// +0x4008 dictionary pointer, +0x4018 dictSize.
// The retail binary inlines the generic compressor four times (history contiguous with the input or
// held in a separate buffer, each with and without the small-dictionary low-limit check); here it is a
// force-inlined template instantiated the same four ways.
#include "types/Struct_1415af5e0.h"
#include <string.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_1415af5e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415af5e0_ctx {
    unsigned char _pad_0[0x4000];
    unsigned int unk4000;               // 4000
    unsigned int unk4004;               // 4004
    void* unk4008;                      // 4008
    unsigned char _pad_4010[0x8];
    unsigned int unk4018;  // 4018
    unsigned char _pad_401C[0x4];
};
static_assert(sizeof(Struct_1415af5e0_ctx) == 0x4020, "Struct_1415af5e0_ctx layout");
}

extern "C" void LZ4_renormDictT(void* stream, const unsigned char* src);  // 1415b6170: LZ4_renormDictT

namespace {

typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned long long U64;

__forceinline U64 rd64(const U8* p) { return *(const U64*)p; }
__forceinline U32 rd32(const U8* p) { return *(const U32*)p; }
__forceinline U16 rd16(const U8* p) { return *(const U16*)p; }

__forceinline U32 Hash(const U8* p) {
    return (U32)((rd64(p) * 889523592379ull) >> 28) & 0xFFF;
}

U32 Count(const U8* pIn, const U8* pMatch, const U8* pInLimit) {
    const U8* const pStart = pIn;
    if (pIn < pInLimit - 7) {
        for (;;) {
            if (rd64(pMatch) != rd64(pIn)) {
                unsigned long tz;
                _BitScanForward64(&tz, rd64(pMatch) ^ rd64(pIn));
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

// Ext   : history lives in a separate buffer (dictionary); otherwise it is the bytes right before source.
// Small : history is smaller than the table reach, so matches below the history start must be rejected.
template <bool Ext, bool Small>
__forceinline int Gen(char* ctx /* src: GUESS (high) */, const U8* source /* src: GUESS (high) */,
                      U8* dest /* src: GUESS (high) */, int inputSize /* src: GUESS (high) */,
                      unsigned maxOutput /* src: GUESS (high) */, int accel /* src: GUESS (high) */) {
    U32* table = (U32*)ctx;
    U32 currentOffset = *(U32*)(ctx + 0x4000);  // src: GUESS (medium)
    const U8* dictionary = *(const U8**)(ctx + 0x4008);  // src: GUESS (medium)
    U32 dictSize = *(U32*)(ctx + 0x4018);  // src: GUESS (medium)

    const U8* ip = source;
    const U8* anchor = source;
    const U8* iend = source + inputSize;
    const U8* mflimit = iend - 12;
    const U8* matchlimit = iend - 5;
    U8* op = dest;
    U8* oend = dest + maxOutput;
    const U8* base = source - currentOffset;
    const U8* lowRefLimit = source - dictSize;
    const U8* dictEnd = dictionary + dictSize;
    ptrdiff_t dictDelta = dictEnd - source;
    int res = 0;

    const U8* match = 0;
    const U8* low = lowRefLimit;
    ptrdiff_t refDelta = 0;
    U8* token;
    unsigned lastRun;

    if ((unsigned)inputSize > 0x7E000000u)
        goto done;
    if (inputSize < 13)
        goto last_literals;

    table[Hash(ip)] = (U32)(ip - base);
    ip++;
    {
        U32 h = Hash(ip);
        for (;;) {
            const U8* forwardIp = ip;
            unsigned step = 1;
            unsigned searchMatchNb = (unsigned)accel << 6;
            for (;;) {
                ip = forwardIp;
                forwardIp += step;
                step = searchMatchNb++ >> 6;
                if (forwardIp > mflimit)
                    goto last_literals;
                match = base + table[h];
                if (Ext) {
                    if (match >= source) {
                        refDelta = 0;
                        low = source;
                    } else {
                        refDelta = dictDelta;
                        low = dictionary;
                    }
                }
                U32 forwardH = Hash(forwardIp);
                table[h] = (U32)(ip - base);
                h = forwardH;
                if (Small && match < lowRefLimit)
                    continue;
                if (match + 0xFFFF < ip)
                    continue;
                if (rd32(match + refDelta) == rd32(ip))
                    break;
            }

            while (ip > anchor && match + refDelta > low && ip[-1] == match[refDelta - 1]) {
                ip--;
                match--;
            }

            unsigned litLength = (unsigned)(ip - anchor);  // src: GUESS (medium)
            token = op++;
            if (op + litLength + litLength / 255 + 8 > oend)
                goto done;  // out of room: fail
            if (litLength >= 15) {
                unsigned len = litLength - 15;
                *token = 0xF0;
                if ((int)len >= 255) {
                    unsigned n = len / 255;
                    memset(op, 0xFF, n);
                    op += n;
                    len -= n * 255;
                }
                *op++ = (U8)len;
            } else {
                *token = (U8)(litLength << 4);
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

            for (;;) {
                *(U16*)op = (U16)(ip - match);
                op += 2;
                U32 mlen;
                if (Ext && low == dictionary) {
                    const U8* mp = match + refDelta;
                    const U8* limit = ip + (dictEnd - mp);
                    if (limit > matchlimit)
                        limit = matchlimit;
                    mlen = Count(ip + 4, mp + 4, limit);
                    ip += mlen + 4;
                    if (ip == limit) {
                        U32 more = Count(ip, source, matchlimit);
                        mlen += more;
                        ip += more;
                    }
                } else {
                    mlen = Count(ip + 4, match + 4, matchlimit);
                    ip += (U64)mlen + 4;
                }
                if (op + (mlen >> 8) + 6 > oend)
                    goto done;  // out of room: fail
                if (mlen >= 15) {
                    *token += 15;
                    unsigned len = mlen - 15;
                    if (len >= 510) {
                        unsigned n = len / 510;
                        do {
                            *(U16*)op = 0xFFFF;
                            len -= 510;
                            op += 2;
                        } while (--n);
                    }
                    if (len >= 255) {
                        len -= 255;
                        *op++ = 0xFF;
                    }
                    *op++ = (U8)len;
                } else {
                    *token += (U8)mlen;
                }
                anchor = ip;
                if (ip > mflimit)
                    goto last_literals;

                table[Hash(ip - 2)] = (U32)(ip - 2 - base);
                U32 h2 = Hash(ip);
                match = base + table[h2];
                if (Ext) {
                    if (match >= source) {
                        refDelta = 0;
                        low = source;
                    } else {
                        refDelta = dictDelta;
                        low = dictionary;
                    }
                }
                table[h2] = (U32)(ip - base);
                if ((Small && match < lowRefLimit) || match + 0xFFFF < ip || rd32(match + refDelta) != rd32(ip)) {
                    ip++;
                    h = Hash(ip);
                    break;
                }
                token = op++;
                *token = 0;
            }
        }
    }

last_literals:
    lastRun = (unsigned)(iend - anchor);
    if ((U64)(op - dest) + lastRun + 1 + (lastRun + 240) / 255 > maxOutput) {
        res = 0;
        goto done;
    }
    if (lastRun >= 15) {
        unsigned len = lastRun - 15;
        *op++ = 0xF0;
        if (len >= 255) {
            unsigned n = len / 255;
            memset(op, 0xFF, n);
            op += n;
            len %= 255;
        }
        *op = (U8)len;
    } else {
        *op = (U8)(lastRun << 4);
    }
    op++;
    memcpy(op, anchor, lastRun);
    res = (int)((op + lastRun) - dest);

done:
    if (Ext) {
        *(const U8**)(ctx + 0x4008) = source;
        *(U32*)(ctx + 0x4000) += inputSize;
        *(U32*)(ctx + 0x4018) = inputSize;
    } else {
        *(U32*)(ctx + 0x4018) += inputSize;
        *(U32*)(ctx + 0x4000) += inputSize;
    }
    return res;
}

}  // namespace

extern "C" int sub_1415af5e0(Struct_1415af5e0* ctx /* src: GUESS (high) */, const U8* source /* src: GUESS (high) */,
                             U8* dest /* src: GUESS (high) */, int inputSize /* src: GUESS (high) */,
                             unsigned maxOutput /* src: GUESS (high) */, int acceleration /* src: GUESS (high) */) {
    const U8* dictEnd = (const U8*)ctx->dictionary + (U32)ctx->dictionarySize;  // src: GUESS (medium)
    if (ctx->unk4004)
        return 0;

    const U8* smallest = source;  // src: GUESS (medium)
    if (ctx->dictionarySize && source > dictEnd)
        smallest = dictEnd;
    LZ4_renormDictT(ctx, smallest);

    int accel = acceleration < 1 ? 1 : acceleration;  // src: GUESS (medium)
    const U8* sourceEnd = source + inputSize;  // src: GUESS (medium)

    if (sourceEnd > (const U8*)ctx->dictionary && sourceEnd < dictEnd) {
        U32 ds = dictEnd - sourceEnd;  // src: GUESS (medium)
        if (ds > 0x10000) ds = 0x10000;
        if (ds < 4) ds = 0;
        ctx->dictionarySize = ds;
        *(const U8**)&ctx->dictionary = dictEnd - ds;
    }

    U32 dictSize = ctx->dictionarySize;  // src: GUESS (medium)
    U32 currentOffset = ctx->unk4000;  // src: GUESS (medium)
    bool small = !(dictSize >= 0x10000 || dictSize >= currentOffset);  // src: GUESS (medium)

    if (dictEnd == source) {
        if (!small)
            return Gen<false, false>((char*)ctx, source, dest, inputSize, maxOutput, accel);
        return Gen<false, true>((char*)ctx, source, dest, inputSize, maxOutput, accel);
    }
    if (!small)
        return Gen<true, false>((char*)ctx, source, dest, inputSize, maxOutput, accel);
    return Gen<true, true>((char*)ctx, source, dest, inputSize, maxOutput, accel);
}
