// name: inflateSync  // src: GUESS (confidence: high) (zlib inflateSync logic: 00 00 FF FF sync-marker scan, return codes -2/-3/-5, bit-buffer alignment)
#include <windows.h>

namespace {
// Struct_140a97630_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a97630_state {
    unsigned char _pad_0[0x40];
    unsigned char bitBuffer[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a97630_state) == 0x48, "Struct_140a97630_state layout");
}

namespace {
struct ZStream {
    unsigned char* next_in;             // +0x00
    unsigned int avail_in;              // +0x08
    unsigned int total_out;             // +0x0C
    char pad10[0xC];                    // +0x10..+0x1B
    unsigned int saved1c;               // +0x1C
    char pad20[0x8];                    // +0x20..+0x27
    unsigned int* st;                   // +0x28
};

extern "C" int inflateReset(ZStream* strm);  // 140a97380
extern "C" unsigned int ScanSyncPattern(unsigned int* st, unsigned char* in, unsigned int len);  // 140a977f0

}  // namespace
extern "C" int sub_140a97630(ZStream* strm /* src: GUESS (high) (next_in/avail_in/st layout) */) {
    if (!strm)
        return -2;
    Struct_140a97630_state* state = (Struct_140a97630_state*)strm->st;  // src: GUESS (medium) (decoder state block at strm->st)
    if (!state)
        return -2;
    if (!strm->avail_in && ((unsigned int*)state)[0x11] < 8u)
        return -5;
    if (((unsigned int*)state)[0] != 0x1F) {
        unsigned int bitCount = ((unsigned int*)state)[0x11];  // src: GUESS (medium) (bit count field)
        unsigned int bitBuf = *(unsigned int*)&state->bitBuffer;  // src: GUESS (medium) (bit buffer field)
        ((unsigned int*)state)[0] = 0x1F;
        bitBuf = bitBuf << (bitCount & 7);
        unsigned int bitsLeft = bitCount - (bitCount & 7);  // src: GUESS (medium) (bits remaining after byte alignment)
        *(unsigned int*)&state->bitBuffer = bitBuf;
        unsigned int nBytes = 0;  // src: GUESS (medium) (count of bytes drained into tmp)
        ((unsigned int*)state)[0x11] = bitsLeft;
        if (bitsLeft >= 8) {
            unsigned char tmp[8];  // src: GUESS (low) (scratch buffer for bytes drained from the bit buffer)
            do {
                unsigned char byteVal = *((unsigned char*)state->bitBuffer);  // src: GUESS (medium) (byte from buffer at +0x40)
                bitsLeft -= 8;
                unsigned int idx = nBytes++;  // src: GUESS (low) (index into tmp)
                bitBuf >>= 8;
                *(unsigned int*)&state->bitBuffer = bitBuf;
                tmp[idx] = byteVal;
            } while (bitsLeft >= 8);
            ((unsigned int*)state)[0x11] = bitsLeft;
            unsigned int matchCount = 0;  // src: GUESS (low) (run length of 0x00/0xFF pattern)
            unsigned int i = 0;  // src: GUESS (low) (loop counter over tmp)
            ((unsigned int*)state)[0x1F] = 0;
            if (nBytes) {
                unsigned char* p = tmp;  // src: GUESS (low) (cursor into tmp)
                do {
                    if (matchCount >= 4)
                        break;
                    int c = *p;  // src: GUESS (low) (current byte)
                    int expected = 0xFF;  // src: GUESS (low) (expected byte for this position)
                    if (matchCount < 2)
                        expected = 0;
                    if (c == expected) {
                        ++matchCount;
                    } else {
                        matchCount = 4 - matchCount;
                        if ((unsigned char)c)
                            matchCount = 0;
                    }
                    ++i;
                    ++p;
                } while (i < nBytes);
            }
            ((unsigned int*)state)[0x1F] = matchCount;
        } else {
            unsigned int matchCount = 0;  // src: GUESS (low) (no bytes drained, zero run)
            ((unsigned int*)state)[0x1F] = 0;
            ((unsigned int*)state)[0x1F] = matchCount;
        }
    }
    unsigned int consumed = ScanSyncPattern((unsigned int*)state + 0x1F, strm->next_in, strm->avail_in);  // src: GUESS (medium) (bytes consumed by helper)
    unsigned int prevOut = strm->total_out;  // src: GUESS (medium) (output total before this call)
    strm->avail_in -= consumed;
    unsigned int newOut = consumed + prevOut;  // src: GUESS (medium) (output total after this call)
    strm->next_in += consumed;
    strm->total_out = newOut;
    if (((unsigned int*)state)[0x1F] != 4)
        return -3;
    unsigned int savedValue = strm->saved1c;  // src: GUESS (low) (value preserved across helper call)
    inflateReset(strm);
    strm->total_out = newOut;
    strm->saved1c = savedValue;
    ((unsigned int*)state)[0] = 0xB;
    return 0;
}
