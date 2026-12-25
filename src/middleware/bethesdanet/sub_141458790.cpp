// name: bnet Buffer::~Buffer  // src: GUESS (confidence: medium) (empties the buffer and gives the block back)
// Destroys a byte buffer: empties it and frees its block.
#include "bnet_containers.h"

extern "C" void sub_141458790(bnet::Buffer* self) {
    self->Close();
}
