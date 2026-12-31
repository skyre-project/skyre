// name: Delete  // src: GUESS (confidence: medium) (deleter of an object with two fixed strings: frees their blocks, then the object)
// Deletes an object with two strings.
#include "bnet_containers.h"

struct Object {
    bnet::Vector<char> first;           // 00  a fixed string
    char unk18[0x38];                   // 18
    bnet::Vector<char> second;          // 50  another one
};

extern "C" void sub_1413a25b0(Object* object) noexcept {
    if (!object)
        return;
    object->second.FreeBlock();
    object->first.FreeBlock();
    bnet::Free(object);
}
