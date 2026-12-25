// name: TESFile::ReadChunkHeader  // src: GUESS (confidence: medium) (reads a fixed 12-byte block via TESFile::ReadData, byteswaps three dwords when isBigEndian is set)
#include "types/TESFile.h"
#include <intrin.h>


extern "C" long long sub_140148d00(TESFile* self, unsigned int* a2) {
    long long result;
    if (*(char*)&self->isBigEndian && self->actualChunkSize < 0xCu) {
        *a2 = _byteswap_ulong(*a2);
        a2[1] = _byteswap_ulong(a2[1]);
        a2[2] = _byteswap_ulong(a2[2]);
    }
    result = self->ReadData(a2, 0xCu);
    if (*(char*)&self->isBigEndian) {
        *a2 = _byteswap_ulong(*a2);
        a2[1] = _byteswap_ulong(a2[1]);
        a2[2] = _byteswap_ulong(a2[2]);
    }
    return result;
}
