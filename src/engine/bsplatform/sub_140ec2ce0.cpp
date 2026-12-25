// name: ReadBTARHeader  // src: GUESS (confidence: medium) (reads 4-byte "BTAR" magic, checks version 1, then reads a 2-byte entry count, with big-endian swap f)
// sub_140ec2ce0 - read + validate the "BTAR" archive header (magic, version 1), then the entry count.
#include "types/BSSystemFileStorage.h"
#include <intrin.h>

typedef int (*ReadFn)(char*, long long, void*);

extern "C" unsigned int sub_140ec2ce0(BSSystemFileStorage* stream /* src: GUESS (medium) */, unsigned short* outEntryCount /* src: GUESS (medium) */) {
    unsigned int rawMagic[1];  // src: GUESS (medium) raw 4-byte read buffer
    short rawVersion;  // src: GUESS (medium) raw 2-byte version field
    short entryCountRaw;  // src: GUESS (medium) raw 2-byte entry count
    volatile unsigned int magicVolatile;  // src: GUESS (low) kept volatile, do not drop
    magicVolatile = 0;
    unsigned int magic = 0;  // src: GUESS (medium) fourcc read from header
    int readErr = ((ReadFn)(*(const BSSystemFileStorage_vtbl**)((char*)stream))->Read)((char*)stream, 4, rawMagic);  // src: GUESS (medium) nonzero on read failure; class: GUESS (confidence: medium) (read, not recorded)
    if (!readErr) {
        magic = rawMagic[0];
        magicVolatile = rawMagic[0];
        // byte-swap when the stream flag at +0xC says big-endian
        if (stream->swapBytes) {
            magicVolatile = _byteswap_ulong(magicVolatile);
            magic = magicVolatile;
        }
    }
    unsigned int resultCode = readErr != 0 ? 3 : 0;  // src: GUESS (medium) 0 ok, 1 bad magic/version, 3 read error
    if (!readErr && magic != 0x52415442) resultCode = 1;
    if (!resultCode) {
        if (((ReadFn)(*(const BSSystemFileStorage_vtbl**)((char*)stream))->Read)((char*)stream, 2, &rawVersion)) {  // class: GUESS (confidence: medium) (read, not recorded)
            resultCode = 3;
        } else {
            short version = rawVersion;  // src: GUESS (medium) version after optional byte swap
            if (stream->swapBytes) version = _rotr16(rawVersion, 8);
            if (version != 1) resultCode = 1;
        }
    }
    *outEntryCount = 0;
    if (resultCode) return resultCode;
    if (!((ReadFn)(*(const BSSystemFileStorage_vtbl**)((char*)stream))->Read)((char*)stream, 2, &entryCountRaw)) {  // class: GUESS (confidence: medium) (read, not recorded)
        *outEntryCount = entryCountRaw;
        if (stream->swapBytes) *outEntryCount = _rotr16(*outEntryCount, 8);
        if (!*outEntryCount) return 2;
        return resultCode;  // src: GUESS (low) always 0 on this path
    }
    return 3;
}
