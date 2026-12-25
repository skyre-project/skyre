// name: TESFile::ReadEndianSwappedBlock32  // src: GUESS (confidence: medium) (reads 0x20 bytes via TESFile::ReadData, byte-swaps 8 words for big-endian files before and after)
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" char sub_140203ed0(unsigned int* words /* src: GUESS (medium) */, TESFile* file /* src: GUESS (high) */) {
    unsigned int* buf = words;  // src: GUESS (medium)
    s64 remaining = 7;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)
    if (file->isBigEndian && (int)file->actualChunkSize < 0x20) {
        // Big-endian file: swap the 8 header words in place before reading.
        unsigned int* writePtr = words;  // src: GUESS (medium)
        s64 remainingSwap = 7;  // src: GUESS (medium)
        do {
            unsigned int word = *words;  // src: GUESS (medium)
            ++writePtr;
            ++words;
            writePtr[-1] = _byteswap_ulong(word);
            --remainingSwap;
        } while (remainingSwap);
        buf[7] = _byteswap_ulong(buf[7]);
    }
    // TESFile::ReadData fills the 0x20-byte header block into buf.
    result = (char)file->ReadData(buf, 0x20u);
    if (file->isBigEndian) {
        // Swap the words back after the read so the caller sees native order.
        unsigned int* readPtr = buf;  // src: GUESS (medium)
        unsigned int* writePtr2 = buf;  // src: GUESS (medium)
        do {
            unsigned int word2 = *readPtr;  // src: GUESS (medium)
            ++writePtr2;
            ++readPtr;
            writePtr2[-1] = _byteswap_ulong(word2);
            --remaining;
        } while (remaining);
        unsigned int swapped = _byteswap_ulong(buf[7]);  // src: GUESS (medium)
        buf[7] = swapped;
        result = (char)swapped;
    }
    return result;
}
