// name: NiStream_ReadUInt32  // src: GUESS (confidence: medium) (reads 4 bytes via reader+0x10 callback, accumulates count at reader+0x8, stores to outValue)
#include <windows.h>

namespace {
// Struct_140fa7a60_reader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa7a60_reader {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa7a60_reader) == 0x18, "Struct_140fa7a60_reader layout");
}

extern "C" unsigned int sub_140fa7a60(Struct_140fa7a60_reader* reader /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    unsigned int value;  // src: GUESS (medium)
    int readSize = 4;  // src: GUESS (medium)
    // reader+0x10 holds a read callback; reader+0x8 accumulates its return value
    reader->position += (((int (*)(char*, unsigned int*, unsigned int, int*, int))reader->readFn))((char*)reader, &value, 4u, &readSize, 1);
    *outValue = value;
    return value;  // src: GUESS (low)
}
