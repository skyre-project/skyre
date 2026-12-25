// name: bnet::OptionalBuffer::Reset  // src: GUESS (confidence: medium) (closes the buffer when the flag behind it is set, then clears the flag)
// Destroys the buffer inside an optional object, if there is one.
#include "bnet_containers.h"

namespace {
struct OptionalBuffer {
    bnet::Buffer buffer;                // 00
    unsigned char unk20[0x48];          // 20
    bool hasValue;                      // 68
};
static_assert(offsetof(OptionalBuffer, hasValue) == 0x68, "OptionalBuffer layout");
}

extern "C" void sub_1412c8720(OptionalBuffer* self) {
    if (!self->hasValue)
        return;
    self->buffer.Close();
    self->hasValue = false;
}
