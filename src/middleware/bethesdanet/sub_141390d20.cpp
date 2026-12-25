// name: bnet::Buffer::Close  // src: GUESS (confidence: medium) (empties the buffer, resets the position behind it and frees the block)
// Empties a buffer (or the heap part of a fixed string, which has the same layout) and gives its block back.
#include "bnet_containers.h"

extern "C" void sub_141390d20(bnet::Buffer* self) {
    self->Close();
}
