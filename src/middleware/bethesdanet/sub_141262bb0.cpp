// name: std::allocator_traits::destroy  // src: GUESS (confidence: medium) (destroys one item that begins with a vector, if there is one)
// Destroys one item, whose only member with a destructor is the vector at its beginning.
#include "bnet_containers.h"

extern "C" void sub_141262bb0(bnet::Vector<char>* item) noexcept {
    if (item)
        item->FreeBlock();
}
