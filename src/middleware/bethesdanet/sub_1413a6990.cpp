// name: Delete  // src: GUESS (confidence: medium) (deleter of a byte buffer: closes it, then frees it)
// Deletes a byte buffer.
#include "bnet_containers.h"

extern "C" void sub_1413a6990(bnet::Buffer* buffer) {
    if (!buffer)
        return;
    buffer->Close();
    bnet::Free(buffer);
}
