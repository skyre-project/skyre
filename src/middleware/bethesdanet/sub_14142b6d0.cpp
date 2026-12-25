// name: std::vector::~vector  // src: GUESS (confidence: high) (deletes the object of each owned pointer, then frees the block)
// Destroys a vector of owned pointers.
#include "bnet_vector.h"

extern "C" void sub_14142b6d0(bnet::Vector<bnet::OwnedPointer>* self) {
    bnet::DestroyVector(self, [](bnet::OwnedPointer* pointer) {
        if (pointer->deleter)
            pointer->deleter(pointer->object);
        pointer->object = nullptr;
    });
}
