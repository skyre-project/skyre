// name: inflate_stored_block  // src: GUESS (confidence: medium) (zlib stored block LEN/NLEN handling)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14057a9b0_inflater: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14057a9b0_inflater {
    unsigned char _pad_0[0x8];
    unsigned long long inputEnd;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14057a9b0_inflater) == 0x10, "Struct_14057a9b0_inflater layout");
}
extern "C" int InflateOutputBuffer_Grow(char* self, __int64 writePos, unsigned long long need);  // 14057b180
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" long long DAT_1432049e0;

// zlib inflate: read stored block header (LEN/NLEN) and copy stored bytes
// inflater offsets: +0x00 in ptr, +0x08 in end, +0x10 bit count, +0x14 bit buffer, +0x18 out ptr, +0x28 out limit
extern "C" long long sub_14057a9b0(clib::BSTScatterTable* inflater /* src: GUESS (medium) */) {
    int bitCount = inflater->free;  // src: GUESS (medium)
    int remBits = bitCount;  // src: GUESS (medium)
    int align = bitCount & 7;  // src: GUESS (medium) bits to drop for byte alignment
    unsigned bitBuf;  // src: GUESS (medium)
    unsigned char hdr[4];  // src: GUESS (medium) LEN/NLEN bytes
    if (align != 0) {
        bitBuf = inflater->good;
        if (bitCount < align) {
            unsigned long long inEnd = ((Struct_14057a9b0_inflater*)inflater)->inputEnd;  // src: GUESS (medium)
            do {
                char* inPtr = (char*)inflater->pad00;  // src: GUESS (medium)
                unsigned char byte;  // src: GUESS (medium)
                if ((unsigned long long)inPtr < inEnd) {
                    byte = *inPtr;
                    *(char**)&inflater->pad00 = inPtr + 1;
                } else {
                    byte = 0;
                }
                int shifted = (unsigned)byte << bitCount;  // src: GUESS (medium)
                bitCount += 8;
                unsigned merged = bitBuf | (unsigned)shifted;  // src: GUESS (medium)
                inflater->free = bitCount;
                inflater->good = merged;
                bitBuf = merged;
            } while (bitCount <= 0x18);
        }
        bitCount -= align;
        inflater->good = bitBuf >> align;
        inflater->free = bitCount;
        remBits = bitCount;
    }
    int nBuffered = 0;  // src: GUESS (medium) bytes pulled from bit buffer
    if (bitCount > 0) {
        unsigned bits = inflater->good;  // src: GUESS (medium)
        unsigned char* dst = hdr;  // src: GUESS (medium)
        do {
            ++nBuffered;
            bits >>= 8;
            remBits -= 8;
            *dst++ = *(unsigned char*)&inflater->good;
            inflater->good = bits;
        } while (remBits > 0);
        inflater->free = remBits;
    }
    s64 idx = nBuffered;  // src: GUESS (medium)
    if (nBuffered < 4) {
        unsigned long long inEnd2 = ((Struct_14057a9b0_inflater*)inflater)->inputEnd;  // src: GUESS (medium)
        do {
            char* inPtr2 = (char*)inflater->pad00;  // src: GUESS (medium)
            unsigned char byte2;  // src: GUESS (medium)
            if ((unsigned long long)inPtr2 < inEnd2) {
                byte2 = *inPtr2;
                *(char**)&inflater->pad00 = inPtr2 + 1;
            } else {
                byte2 = 0;
            }
            hdr[idx++] = byte2;
        } while (idx < 4);
    }
    unsigned long long len = hdr[0] + ((unsigned)hdr[1] << 8);  // src: GUESS (high) LEN field
    if ((unsigned)(hdr[2] + ((unsigned)hdr[3] << 8)) != ((unsigned)len ^ 0xFFFFu)) {  // NLEN must be ~LEN
        g_ModManager_LoadPNGIntoScaleformTexture_ptr = (long long)"zlib corrupt";
        return 0;
    }
    u64 copyLen = (unsigned)len;  // src: GUESS (medium)
    if (copyLen + inflater->pad00 > ((Struct_14057a9b0_inflater*)inflater)->inputEnd) {
        g_ModManager_LoadPNGIntoScaleformTexture_ptr = (long long)"read past buffer";
        return 0;
    }
    unsigned long long outPtr = (unsigned long long)inflater->sentinel;  // src: GUESS (medium)
    if (len + outPtr > (unsigned long long)inflater->entries && !InflateOutputBuffer_Grow((char*)inflater, outPtr, len))
        return 0;
    crt_memcpy(inflater->sentinel, (const void*)inflater->pad00, copyLen);
    inflater->pad00 += copyLen;
    *(unsigned long long*)&inflater->sentinel += copyLen;
    return 1;
}
