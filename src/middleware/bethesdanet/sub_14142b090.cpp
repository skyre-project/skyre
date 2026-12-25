// name: std::vector::_Change_array  // src: GUESS (confidence: high) (deletes the objects of the old block, frees it and takes the new one)
// Gives a vector of owned pointers a new block; its items are there already.
#include "bnet_support.h"

extern "C" void sub_14142b090(bnet::Vector<bnet::OwnedPointer>* self, bnet::OwnedPointer* block, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, block, size, capacity, [](bnet::OwnedPointer* pointer) {
        if (pointer->deleter)
            pointer->deleter(pointer->object);
        pointer->object = nullptr;
    });
}
