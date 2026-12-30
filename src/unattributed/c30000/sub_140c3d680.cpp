// name: CopyHeaderAndSubBlocks  // src: GUESS (confidence: low) (copies a 0x13-byte header, rebases offsets to dstOffset, then memcpys three sub-blocks from srcBase)
// sub_140c3d680: copies 0x13-byte header and fills 3 sub-block copies (memcpy-like), tail-calls the last one.
#include "types/Struct_140c3c950.h"

namespace {
// Struct_140c3d680_srcHdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3d680_srcHdr {
    unsigned char _pad_0[0x13];
    unsigned char unk13;                // 13
    int dataOffset;                          // 14  src: GUESS (medium)
    int byteSize;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x8];
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140c3d680_srcHdr) == 0x30, "Struct_140c3d680_srcHdr layout");
}
extern "C" void hkString_memCpy(void* a, const char* b, void* c);  // 140aa5f70

extern "C" void sub_140c3d680(Struct_140c3d680_srcHdr* srcHdr /* src: GUESS (medium) */, Struct_140c3c950* dstHdr /* src: GUESS (medium) */, int dstOffset /* src: GUESS (low) */, char* srcBase /* src: GUESS (low) */, char* dstBase /* src: GUESS (low) */) {
    hkString_memCpy(dstHdr, (char*)srcHdr, (char*)0x13);
    dstHdr->unk13 = srcHdr->unk13;
    dstHdr->unk14 = dstOffset;
    dstHdr->unk18 = srcHdr->byteSize;
    dstHdr->unk1C = srcHdr->byteSize;
    dstHdr->unk20 = srcHdr->byteSize;
    dstHdr->unk24 = srcHdr->byteSize;
    dstHdr->unk28 = srcHdr->byteSize - srcHdr->unk24 + srcHdr->unk28;
    dstHdr->unk2C = srcHdr->byteSize - srcHdr->unk24 + srcHdr->unk2C;
    char* srcData = srcBase + srcHdr->dataOffset;  // src: GUESS (low) source block base from header offset
    hkString_memCpy(dstBase + dstOffset, srcData, (char*)(size_t)(unsigned int)srcHdr->byteSize);
    hkString_memCpy(dstBase + dstOffset + dstHdr->unk24, srcData + srcHdr->unk24,
                    (char*)(size_t)(unsigned int)(srcHdr->unk28 - srcHdr->unk24));
    return hkString_memCpy(dstBase + dstOffset + dstHdr->unk28, srcData + srcHdr->unk28,
                           (char*)(size_t)(unsigned int)(srcHdr->unk2C - srcHdr->unk28));
}
