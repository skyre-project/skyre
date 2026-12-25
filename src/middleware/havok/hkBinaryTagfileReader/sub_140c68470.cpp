// name: ReadPackedInt  // src: GUESS (confidence: high) (sign in the lowest bit, then 6 and 7 bits at a time while the top bit is set)
// Reads a number with a varying length: the lowest bit of the first byte is the sign, the top bit of every byte says whether
// another one follows.
#include "types/hkIArchive.h"

namespace {
struct BinaryReader {  // the Reader of hkBinaryTagfileReader.cpp
    unsigned char unk00[8];             // 00
    hkIArchive archive;                 // 08
};
}  // namespace

extern "C" void hkIArchive_readArrayGeneric(hkIArchive* self, void* to, int elementBytes, int count);  // 140cc05c0: hkIArchive::readArrayGeneric

static __forceinline unsigned char ReadByte(BinaryReader* reader) {
    unsigned char byte;
    hkIArchive_readArrayGeneric(&reader->archive, &byte, 1, 1);
    return byte;
}

extern "C" int sub_140c68470(BinaryReader* self) {
    constexpr unsigned char kMoreFollows = 0x80;
    unsigned char byte = ReadByte(self);
    const bool isNegative = byte & 1;
    unsigned long long value = (byte >> 1) & 0x3F;
    for (int shift = 6; byte & kMoreFollows; shift += 7) {
        byte = ReadByte(self);
        value |= (unsigned long long)(byte & 0x7F) << shift;
    }
    return (int)(isNegative ? 0 - value : value);
}
