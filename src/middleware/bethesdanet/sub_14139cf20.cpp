// name: Delete  // src: GUESS (confidence: medium) (deleter of an object with a vector: frees the vector's block, then the object)
// Deletes an object whose only member with a destructor is a vector.
#include "bnet_containers.h"

struct Object {
    void* unk00;                        // 00
    bnet::Vector<char> items;           // 08
};

extern "C" void sub_14139cf20(Object* object) noexcept {
    if (!object)
        return;
    object->items.FreeBlock();
    bnet::Free(object);
}
