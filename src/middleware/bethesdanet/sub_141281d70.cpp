// name: bnet::Buffer::Close  // src: GUESS (confidence: medium) (empties the buffer, resets the position behind it and frees the block)
// Closes a byte buffer: nothing is left to read and its memory is given back.
#include "bnet_containers.h"

extern "C" void sub_141281d70(bnet::Buffer* self) {
    self->Close();
}
