// name: TESFile::ReadChunkHeader  // src: GUESS (confidence: medium) (reads a fixed 12-byte block via TESFile::ReadData, byteswaps three dwords when isBigEndian is set)
#include "types/TESFile.h"
#include <intrin.h>


extern "C" long long sub_140148d00(TESFile* self, unsigned int* chunkHeader /* src: GUESS (medium) */) {
    long long result;
    if (*(char*)&self->isBigEndian && self->actualChunkSize < 0xCu) {
        *chunkHeader = _byteswap_ulong(*chunkHeader);
        chunkHeader[1] = _byteswap_ulong(chunkHeader[1]);
        chunkHeader[2] = _byteswap_ulong(chunkHeader[2]);
    }
    result = self->ReadData(chunkHeader, 0xCu);
    if (*(char*)&self->isBigEndian) {
        *chunkHeader = _byteswap_ulong(*chunkHeader);
        chunkHeader[1] = _byteswap_ulong(chunkHeader[1]);
        chunkHeader[2] = _byteswap_ulong(chunkHeader[2]);
    }
    return result;
}
