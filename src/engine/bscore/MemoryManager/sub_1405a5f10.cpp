// name: InflateStoredBlock  // src: GUESS (confidence: medium) (zlib stored-block parse: bit-buffer alignment, LEN/NLEN check, "zlib corrupt" error, memcpy of block)
// zlib stored-block header parse + copy (sub_1405a5f10)
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" const char* DAT_143211020;
extern "C" int BSBufferedWriter_Grow(void* s, unsigned long long dst, unsigned long long n);  // 1405a7590: BSBufferedWriter_Grow

namespace {
struct InfState {
    char* in;                           // +0x00
    unsigned long long inEnd;           // +0x08
    int bitcnt;                         // +0x10
    unsigned bitbuf;                    // +0x14
    char* out;                          // +0x18
    unsigned long long _pad20;          // +0x20
    unsigned long long outEnd;          // +0x28
};

}  // namespace
extern "C" int sub_1405a5f10(InfState* state /* src: GUESS (high) */) {
    unsigned char hdr[4];  // LEN/NLEN header bytes // src: GUESS (medium)
    int bitCount = state->bitcnt;  // src: GUESS (medium)
    int bitsLeft = bitCount;  // src: GUESS (medium)
    int partialBits = bitCount & 7;  // src: GUESS (medium)
    if (partialBits != 0) {
        unsigned bitBufLocal = state->bitbuf;  // src: GUESS (medium)
        if (bitCount < partialBits) {
            unsigned long long inLimit = state->inEnd;  // src: GUESS (medium)
            do {
                char* inPtr = state->in;  // src: GUESS (medium)
                unsigned char nextByte;  // src: GUESS (medium)
                if ((unsigned long long)inPtr < inLimit) {
                    nextByte = *(unsigned char*)inPtr;
                    state->in = inPtr + 1;
                } else {
                    nextByte = 0;
                }
                int shifted = nextByte << bitCount;  // src: GUESS (medium)
                bitCount += 8;
                unsigned merged = bitBufLocal | (unsigned)shifted;  // src: GUESS (medium)
                state->bitcnt = bitCount;
                state->bitbuf = merged;
                bitBufLocal = merged;
            } while (bitCount <= 0x18);
        }
        bitCount -= partialBits;
        state->bitbuf = bitBufLocal >> partialBits;
        state->bitcnt = bitCount;
        bitsLeft = bitCount;
    }
    int nBytes = 0;  // whole bytes drained from the bit buffer // src: GUESS (medium)
    if (bitCount > 0) {
        unsigned drainBuf = state->bitbuf;  // src: GUESS (medium)
        unsigned char* hdrPtr = hdr;  // src: GUESS (medium)
        do {
            ++nBytes;
            drainBuf >>= 8;
            bitsLeft -= 8;
            *hdrPtr++ = *(unsigned char*)&state->bitbuf;
            state->bitbuf = drainBuf;
        } while (bitsLeft > 0);
        state->bitcnt = bitsLeft;
    }
    s64 hdrIdx = nBytes;  // src: GUESS (medium)
    if (nBytes < 4) {
        unsigned long long inLimit2 = state->inEnd;  // src: GUESS (medium)
        do {
            char* inPtr2 = state->in;  // src: GUESS (medium)
            char ch;  // src: GUESS (medium)
            if ((unsigned long long)inPtr2 < inLimit2) {
                ch = *inPtr2;
                state->in = inPtr2 + 1;
            } else {
                ch = 0;
            }
            hdr[hdrIdx++] = ch;
        } while (hdrIdx < 4);
    }
    unsigned len = hdr[0] + ((unsigned)hdr[1] << 8);  // src: GUESS (high)
    if ((unsigned)(hdr[2] + ((unsigned)hdr[3] << 8)) != (len ^ 0xFFFF)) {
        g_LoadJpegImage_a01a0_ptr = "zlib corrupt";
        return 0;
    }
    size_t blockLen = len;  // src: GUESS (high)
    if ((unsigned long long)state->in + blockLen > state->inEnd) {
        g_LoadJpegImage_a01a0_ptr = "read past buffer";
        return 0;
    }
    unsigned long long outPos = (unsigned long long)state->out;  // src: GUESS (medium)
    if ((len + outPos) > state->outEnd && !BSBufferedWriter_Grow(state, outPos, len))
        return 0;
    memcpy(state->out, state->in, blockLen);
    state->in += blockLen;
    state->out += blockLen;
    return 1;
}
