// name: BGSLocation::ReadRecordsSwapped  // src: GUESS (confidence: low) (reads 12-byte records, swaps dwords when a flag is set)
// Copies 12*n bytes via sub_1401cdd10, then byte-swaps each record's three dwords if a1[0x2e9] is set; returns the copy result.
#include "types/TESFile.h"
#include "types/TESFileChunkHeader.h"
#include <intrin.h>
#include <stdint.h>

extern "C" bool sub_14029bf50(TESFile* reader /* src: GUESS (medium) */, TESFileChunkHeader* dst /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    bool ok = reader->ReadData(dst, count * 12u);  // src: GUESS (medium)
    if (reader->isBigEndian && count) {  // byte-swap flag at 0x2e9
        char* cursor = (char*)&dst->chunkValue;  // src: GUESS (medium)
        unsigned remaining = count;  // src: GUESS (high)
        do {
            unsigned first = *(unsigned*)(cursor - 8);  // src: GUESS (medium)
            cursor += 12;
            *(unsigned*)(cursor - 0x14) = _byteswap_ulong(first);
            *(unsigned*)(cursor - 0x10) = _byteswap_ulong(*(unsigned*)(cursor - 0x10));
            *(unsigned*)(cursor - 0xc) = _byteswap_ulong(*(unsigned*)(cursor - 0xc));
            --remaining;
        } while (remaining);
    }
    return ok;  // src: GUESS (low)
}
