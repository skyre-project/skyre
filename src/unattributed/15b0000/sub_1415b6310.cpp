// name: BufferedReader::RetainTailWindow  // src: GUESS (confidence: low) (memmoves last up to 64KB of buffer to start, updates size and pointer, returns new end)
#include <string.h>

namespace {
// Struct_1415b6310_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415b6310_self {
    unsigned char _pad_0[0x4008];
    void* unk4008;                      // 4008
    void* unk4010;                      // 4010
    unsigned int unk4018;               // 4018
    unsigned char _pad_401C[0x4];
};
static_assert(sizeof(Struct_1415b6310_self) == 0x4020, "Struct_1415b6310_self layout");
}

// name: sub_1415b6310  // src: GUESS (confidence: low) (copies the tail of a buffer to its start)
extern "C" long long sub_1415b6310(Struct_1415b6310_self* self /* src: GUESS (high) */) {
    unsigned int bufferSize = self->unk4018;  // src: GUESS (medium)
    int copySize = 0x10000;  // src: GUESS (medium)
    void* dest = self->unk4010;  // src: GUESS (medium)
    if (bufferSize < 0x10000)
        copySize = bufferSize;
    // Copy the last copySize bytes of the source buffer to the start of dest.
    memmove(dest, (char*)self->unk4008 + ((long long)bufferSize - (long long)copySize), (size_t)(long long)copySize);
    long long destBase = (long long)self->unk4010;  // src: GUESS (medium)
    self->unk4018 = copySize;
    self->unk4008 = dest;
    return (long long)copySize + destBase;
}
