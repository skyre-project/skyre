// name: BufferedReader::RetainTailWindow  // src: GUESS (confidence: low) (memmoves last up to 64KB of buffer to start, updates size and pointer, returns new end)
#include <string.h>

namespace {
// Struct_1415b6310_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415b6310_self {
    unsigned char _pad_0[0x4008];
    void* dictionary;                      // 4008  src: GUESS (medium)
    void* saveBuffer;                      // 4010  src: GUESS (medium)
    unsigned int dictionarySize;               // 4018  src: GUESS (medium)
    unsigned char _pad_401C[0x4];
};
static_assert(sizeof(Struct_1415b6310_self) == 0x4020, "Struct_1415b6310_self layout");
}

// name: sub_1415b6310  // src: GUESS (confidence: low) (copies the tail of a buffer to its start)
extern "C" long long sub_1415b6310(Struct_1415b6310_self* self /* src: GUESS (high) */) {
    unsigned int bufferSize = self->dictionarySize;  // src: GUESS (medium)
    int copySize = 0x10000;  // src: GUESS (medium)
    void* dest = self->saveBuffer;  // src: GUESS (medium)
    if (bufferSize < 0x10000)
        copySize = bufferSize;
    // Copy the last copySize bytes of the source buffer to the start of dest.
    memmove(dest, (char*)self->dictionary + ((long long)bufferSize - (long long)copySize), (size_t)(long long)copySize);
    long long destBase = (long long)self->saveBuffer;  // src: GUESS (medium)
    self->dictionarySize = copySize;
    self->dictionary = dest;
    return (long long)copySize + destBase;
}
