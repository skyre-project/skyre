// name: LZ4_saveDict  // src: GUESS (confidence: high) (LZ4 stream struct with 4096-entry hash table; copies last dictSize bytes to safe buffer, matching LZ)
// sub_1415b6260 -- LZ4_saveDict(stream, safeBuffer, dictSize): keep the last min(dictSize, 64 KiB,
// previous dictionary size) bytes of the current dictionary by moving them to safeBuffer, and make
// that the stream's dictionary.  Returns the number of bytes saved.
#include <string.h>

// Opaque_1415b6260_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b6260_ctx;

namespace {
struct LZ4Stream {
    unsigned hashTable[4096];
    unsigned currentOffset;
    unsigned initCheck;
    const unsigned char* dictionary;
    const unsigned char* bufferStart;
    unsigned dictSize;
};
}

extern "C" int sub_1415b6260(LZ4Stream* s /* src: GUESS (high) */, unsigned char* safeBuffer /* src: GUESS (medium) */, unsigned dictSize /* src: GUESS (medium) */) {
    if (dictSize > 0x10000)
        dictSize = 0x10000;
    if (dictSize > s->dictSize)
        dictSize = s->dictSize;
    memmove(safeBuffer, s->dictionary + s->dictSize - dictSize, (int)dictSize);
    s->dictionary = safeBuffer;
    s->dictSize = dictSize;
    return dictSize;
}
