// name: _tr_stored_block  // src: GUESS (confidence: high) (zlib stored-block emitter: header bits, bi_windup, LEN/NLEN, raw memcpy; called from _tr_flush_block)
// sub_140a9c370 - deflate: emit a stored block (header bits, LEN, NLEN, raw bytes)
#include "types/Struct_140a97980.h"
#include <intrin.h>

namespace {
// Struct_140a9c370_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9c370_stream {
    unsigned char _pad_0[0x1710];
    char bitBuffer;                       // 1710  src: GUESS (medium)
    char bitBufferHigh;                       // 1711  src: GUESS (medium)
    unsigned char _pad_1712[0x2];
    unsigned short bitCount;  // 1714  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9c370_stream) == 0x1716, "Struct_140a9c370_stream layout");
}
extern "C" Struct_140a97980* sub_140a9c370(Struct_140a97980* self /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */, int len /* src: GUESS (high) */, unsigned short value /* src: GUESS (medium) */) {
    // state+0x1714: pending bit count; state+0x1710: bit buffer; state+0x28: output index; state+0x10: output buffer
    int bitCount = self->bitCount;  // src: GUESS (medium)
    Struct_140a9c370_stream* stream = (Struct_140a9c370_stream*)self;  // src: GUESS (medium)
    short bitBuf = self->bitBuffer;  // src: GUESS (medium)
    short outWord;  // src: GUESS (medium)
    if (bitCount <= 0xD) {
        self->bitCount = bitCount + 3;
        outWord = bitBuf | (value << bitCount);
    } else {
        // flush a full 16-bit bit buffer to the output before adding the new bits
        long long scratch = self->pendingCount;  // src: GUESS (low)
        _ReadWriteBarrier();
        short shifted = value << bitCount;  // src: GUESS (medium)
        long long outBase = self->pendingBuffer;  // src: GUESS (medium)
        short combined = bitBuf | shifted;  // src: GUESS (medium)
        self->bitBuffer = combined;
        *(char*)(scratch + outBase) = combined;
        *(char*)((unsigned int)++*(int*)&self->pendingCount + self->pendingBuffer) = stream->bitBufferHigh;
        scratch = (short)stream->bitCount;
        ++*(int*)&self->pendingCount;
        *(int*)&self->bitCount -= 0xD;
        outWord = value >> (0x10 - (char)scratch);
    }
    self->bitBuffer = outWord;
    int pendingBits = self->bitCount;  // src: GUESS (medium)
    char lowByte;  // src: GUESS (medium)
    if (pendingBits <= 8) {
        if (pendingBits <= 0)
            goto LABEL_9;
        lowByte = stream->bitBuffer;
    } else {
        *(char*)((unsigned int)(*(int*)&self->pendingCount)++ + self->pendingBuffer) = outWord;
        lowByte = stream->bitBufferHigh;
    }
    *(char*)((unsigned int)(*(int*)&self->pendingCount)++ + self->pendingBuffer) = lowByte;
LABEL_9:
    // bit buffer is now byte-aligned (bi_windup); write the stored-block header
    long long outPos = self->pendingCount;  // src: GUESS (medium)
    self->bitBuffer = 0;
    self->bitCount = 0;
    // LEN (little-endian) then NLEN (its one's complement) for the stored block
    *(char*)(outPos + self->pendingBuffer) = len;
    *(char*)((unsigned int)++*(int*)&self->pendingCount + self->pendingBuffer) = len >> 8;
    *(char*)((unsigned int)++*(int*)&self->pendingCount + self->pendingBuffer) = ~(char)len;
    *(char*)((unsigned int)++*(int*)&self->pendingCount + self->pendingBuffer) = (unsigned short)~(short)len >> 8;
    // copy the raw stored bytes straight into the output buffer
    unsigned int copyPos;  // src: GUESS (medium)
    for (copyPos = ++*(int*)&self->pendingCount; len; --len) {
        char rawByte = *src++;  // src: GUESS (medium)
        *(char*)(copyPos + self->pendingBuffer) = rawByte;
        copyPos = ++*(int*)&self->pendingCount;
    }
    return (Struct_140a97980*)stream;  // src: GUESS (low)
}
