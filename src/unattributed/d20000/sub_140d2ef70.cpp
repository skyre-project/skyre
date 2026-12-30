// name: SegmentedArray::GetElementFromBack  // src: GUESS (confidence: low) (32-element segments of 32-byte items; index counted back from the last element; null when out of ran)
// sub_140d2ef70: element address (32-byte elements) in a segmented array, indexed from the end; null when out of range
#include <stdint.h>

namespace {
// Struct_140d2ef70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2ef70_self {
    unsigned long long last;           // 00  src: GUESS (medium)
    unsigned long long first;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned long long chunks;           // 20  src: GUESS (medium)
    unsigned int chunkCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d2ef70_self) == 0x30, "Struct_140d2ef70_self layout");
}

extern "C" char* sub_140d2ef70(Struct_140d2ef70_self* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    unsigned lastIndex = (((int64_t)self->last - (int64_t)self->first) >> 5) + 0x20u * self->chunkCount - 0x20u;  // src: GUESS (medium)
    if (index > lastIndex)
        return 0;
    unsigned pos = lastIndex - index;  // position from the start of the array; src: GUESS (medium)
    return (char*)(((int64_t*)self->chunks)[(uint64_t)(pos >> 5)] + ((uint64_t)(pos & 0x1F) << 5));
}
