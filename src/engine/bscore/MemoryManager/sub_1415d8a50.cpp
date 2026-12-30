// name: zlib_inflate_stored  // src: GUESS (confidence: medium) (zlib stored-block decode: LEN/NLEN check, bit-buffer alignment, memcpy to output; caller is zlib_inf)
// sub_1415d8a50: bit-reader stored-block decode (len/nlen check, refill, copy out)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_1415d8a50_reader: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d8a50_reader {
    unsigned char _pad_0[0x8];
    unsigned long long inputEnd;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d8a50_reader) == 0x10, "Struct_1415d8a50_reader layout");
}

extern "C" unsigned long long BSMemStorage_SetWritePosition(void* self, void* pos, int n);  // 1415d92f0
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec

extern "C" long long sub_1415d8a50(clib::BSTScatterTable* reader /* src: GUESS (medium) */) {
    int bitCount = reader->free;  // src: GUESS (medium)
    int bitsLeft = bitCount;  // src: GUESS (medium)
    int alignBits = bitCount & 7;  // src: GUESS (medium)
    unsigned int bitBuf = 0;  // src: GUESS (medium)
    unsigned char hdr[4];  // src: GUESS (medium)
    int bufBytes = 0;  // src: GUESS (medium)
    if (alignBits != 0) {
        bitBuf = reader->good;
        if (bitCount < alignBits) {
            unsigned long long inEnd = ((Struct_1415d8a50_reader*)reader)->inputEnd;  // src: GUESS (medium)
            do {
                char* inPtr = (char*)reader->pad00;  // src: GUESS (medium)
                unsigned char byteIn;  // src: GUESS (medium)
                if ((unsigned long long)inPtr < inEnd) {
                    byteIn = *inPtr;
                    *(char**)&reader->pad00 = inPtr + 1;
                } else {
                    byteIn = 0;
                }
                int shifted = (int)byteIn << bitCount;  // src: GUESS (medium)
                bitCount += 8;
                unsigned int newBuf = bitBuf | (unsigned int)shifted;  // src: GUESS (medium)
                reader->free = bitCount;
                reader->good = newBuf;
                bitBuf = newBuf;
            } while (bitCount <= 0x18);
        }
        bitCount -= alignBits;
        reader->good = bitBuf >> alignBits;
        reader->free = bitCount;
        bitsLeft = bitCount;
    }
    if (bitCount > 0) {
        unsigned int tmpBuf = reader->good;  // src: GUESS (medium)
        unsigned char* dst = hdr;  // src: GUESS (medium)
        do {
            ++bufBytes;
            tmpBuf >>= 8;
            bitsLeft -= 8;
            *dst++ = *(unsigned char*)&reader->good;
            reader->good = tmpBuf;
        } while (bitsLeft > 0);
        reader->free = bitsLeft;
    }
    s64 idx = bufBytes;  // src: GUESS (medium)
    if (bufBytes < 4) {
        unsigned long long inEnd2 = ((Struct_1415d8a50_reader*)reader)->inputEnd;  // src: GUESS (medium)
        do {
            char* inPtr2 = (char*)reader->pad00;  // src: GUESS (medium)
            unsigned char byteIn2;  // src: GUESS (medium)
            if ((unsigned long long)inPtr2 < inEnd2) {
                byteIn2 = *inPtr2;
                *(char**)&reader->pad00 = inPtr2 + 1;
            } else {
                byteIn2 = 0;
            }
            hdr[idx++] = byteIn2;
        } while (idx < 4);
    }
    unsigned int len = (unsigned int)hdr[0] + ((unsigned int)hdr[1] << 8);  // src: GUESS (medium)
    if ((unsigned int)hdr[2] + ((unsigned int)hdr[3] << 8) != (len ^ 0xFFFFu))
        return 0;
    size_t copyLen = len;  // src: GUESS (medium)
    if ((unsigned long long)len + reader->pad00 > ((Struct_1415d8a50_reader*)reader)->inputEnd)
        return 0;
    unsigned long long outPos = (unsigned long long)reader->sentinel;  // src: GUESS (medium)
    // sub_1415d92f0 = BSMemStorage::SetWritePosition; called only when the output window is short
    if ((unsigned long long)(len + outPos) > (unsigned long long)reader->entries && !(unsigned int)BSMemStorage_SetWritePosition(reader, (void*)outPos, len))
        return 0;
    crt_memcpy(reader->sentinel, (const void*)reader->pad00, copyLen);
    reader->pad00 += copyLen;
    *(unsigned long long*)&reader->sentinel += copyLen;
    return 1;
}
