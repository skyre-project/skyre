// name: ScaleformRingBuffer::HasRoomFor  // src: GUESS (confidence: low) (a bool test on a buffer that reads its used count and capacity and compares the free space with a requested size; no name is known)
// sub_140d760c0: returns true when the buffer at +0x20 exists and its free space (capacity minus used) is at least the size stored at +0x28.

#include <cstdint>

namespace {
// Struct_140d760c0_buffer: the part of the buffer this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_140d760c0_buffer {
    unsigned char _pad_0[0x20];
    int32_t capacity;                      // 20  // src: GUESS (confidence: low) (capacity); name src: GUESS (low)
    int32_t usedCount;                      // 24  // src: GUESS (confidence: low) (used count); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d760c0_buffer) == 0x28, "Struct_140d760c0_buffer layout");

// Struct_140d760c0_owner: the object passed in, with the pointer to its buffer and the requested size; src: SHAPE (unk<offset>, class not known)
struct Struct_140d760c0_owner {
    unsigned char _pad_0[0x20];
    Struct_140d760c0_buffer* buffer;    // 20  // src: GUESS (confidence: low) (buffer pointer, may be null)
    int32_t requested;                  // 28  // src: GUESS (confidence: low) (size that must fit)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d760c0_owner) == 0x30, "Struct_140d760c0_owner layout");
}

extern "C" bool sub_140d760c0(Struct_140d760c0_owner* owner /* src: GUESS (high) */) {
    Struct_140d760c0_buffer* buffer = owner->buffer;
    if (!buffer)
        return false;
    const int32_t freeSpace = (int32_t)((uint32_t)buffer->capacity - (uint32_t)buffer->usedCount);
    return freeSpace >= owner->requested;
}
