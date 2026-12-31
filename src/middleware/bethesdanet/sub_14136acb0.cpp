// name: Delete  // src: GUESS (confidence: medium) (deleter of an object that begins with a vector: frees the vector's block, then the object)
// Deletes an object whose only member with a destructor is the vector at its beginning.
#include "bnet_containers.h"

extern "C" void sub_14136acb0(bnet::Vector<char>* object) noexcept {
    if (!object)
        return;
    object->FreeBlock();
    bnet::Free(object);
}
