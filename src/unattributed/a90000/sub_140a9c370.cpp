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
    int bitCount = self->unk1714;  // src: GUESS (medium)
    Struct_140a9c370_stream* stream = (Struct_140a9c370_stream*)self;  // src: GUESS (medium)
    short bitBuf = self->unk1710;  // src: GUESS (medium)
    short outWord;  // src: GUESS (medium)
    if (bitCount <= 0xD) {
        self->unk1714 = bitCount + 3;
        outWord = bitBuf | (value << bitCount);
    } else {
        // flush a full 16-bit bit buffer to the output before adding the new bits
        long long scratch = self->unk28;  // src: GUESS (low)
        _ReadWriteBarrier();
        short shifted = value << bitCount;  // src: GUESS (medium)
        long long outBase = self->unk10;  // src: GUESS (medium)
        short combined = bitBuf | shifted;  // src: GUESS (medium)
        self->unk1710 = combined;
        *(char*)(scratch + outBase) = combined;
        *(char*)((unsigned int)++*(int*)&self->unk28 + self->unk10) = stream->bitBufferHigh;
        scratch = (short)stream->bitCount;
        ++*(int*)&self->unk28;
        *(int*)&self->unk1714 -= 0xD;
        outWord = value >> (0x10 - (char)scratch);
    }
    self->unk1710 = outWord;
    int pendingBits = self->unk1714;  // src: GUESS (medium)
    char lowByte;  // src: GUESS (medium)
    if (pendingBits <= 8) {
        if (pendingBits <= 0)
            goto LABEL_9;
        lowByte = stream->bitBuffer;
    } else {
        *(char*)((unsigned int)(*(int*)&self->unk28)++ + self->unk10) = outWord;
        lowByte = stream->bitBufferHigh;
    }
    *(char*)((unsigned int)(*(int*)&self->unk28)++ + self->unk10) = lowByte;
LABEL_9:
    // bit buffer is now byte-aligned (bi_windup); write the stored-block header
    long long outPos = self->unk28;  // src: GUESS (medium)
    self->unk1710 = 0;
    self->unk1714 = 0;
    // LEN (little-endian) then NLEN (its one's complement) for the stored block
    *(char*)(outPos + self->unk10) = len;
    *(char*)((unsigned int)++*(int*)&self->unk28 + self->unk10) = len >> 8;
    *(char*)((unsigned int)++*(int*)&self->unk28 + self->unk10) = ~(char)len;
    *(char*)((unsigned int)++*(int*)&self->unk28 + self->unk10) = (unsigned short)~(short)len >> 8;
    // copy the raw stored bytes straight into the output buffer
    unsigned int copyPos;  // src: GUESS (medium)
    for (copyPos = ++*(int*)&self->unk28; len; --len) {
        char rawByte = *src++;  // src: GUESS (medium)
        *(char*)(copyPos + self->unk10) = rawByte;
        copyPos = ++*(int*)&self->unk28;
    }
    return (Struct_140a97980*)stream;  // src: GUESS (low)
}
