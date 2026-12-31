// name: BufferHolder::~BufferHolder  // src: GUESS (confidence: medium) (frees the vector at +8)
// Frees the block of the vector inside an object.
#include "bnet_containers.h"

struct BufferHolder {
    void* unk00;                        // 00
    bnet::Vector<char> bytes;           // 08
};

extern "C" void sub_1412d19d0(BufferHolder* self) noexcept {
    self->bytes.FreeBlock();
}
