// name: bnet::Buffer::Close  // src: GUESS (confidence: medium) (empties the buffer, resets the read position and frees the block)
// Empties a byte buffer and gives its block back.
#include "bnet_containers.h"

extern "C" void sub_141461830(bnet::Buffer* self) {
    self->Close();
}
