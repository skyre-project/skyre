// name: BSSaveDataRequest::BSSaveDataRequest  // src: GUESS (confidence: medium) (fills a request from key block, two words and a moved file pointer; save system queues it)
// Reconstruct sub_14159b480: initializes a 0x28-byte record by moving a pointer and copying a 24-byte block and two words.
#include <stdint.h>

// Opaque_14159b480_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159b480_p;

namespace {
// Struct_14159b480_movePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159b480_movePtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14159b480_movePtr) == 0x8, "Struct_14159b480_movePtr layout");
}

namespace {
struct Block24 {
    uint64_t v[3];
};

struct Record {
    void* ptr;
    Block24 block;
    uint16_t w0;
    uint16_t w1;
};
}  // namespace

extern "C" Record* sub_14159b480(Record* self, const Block24* src, uint16_t firstWord /* src: GUESS (medium) */, uint16_t secondWord /* src: GUESS (medium) */, Struct_14159b480_movePtr* movePtr) {
    Opaque_14159b480_p* p = (Opaque_14159b480_p*)movePtr->unk00;
    movePtr->unk00 = nullptr;
    self->ptr = p;
    self->block = *src;
    self->w0 = firstWord;
    self->w1 = secondWord;
    return self;
}
