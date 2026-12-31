// name: std::vector::_Destroy  // src: GUESS (confidence: medium) (deletes the objects of the owned pointers in a range)
// Destroys the owned pointers [first, last) of a vector.
#include "bnet_support.h"

extern "C" void sub_14142b1b0(void* /*self*/, bnet::OwnedPointer* first, bnet::OwnedPointer* last) {
    bnet::DestroyItems(first, last, [](bnet::OwnedPointer* pointer) noexcept {
        if (pointer->deleter)
            pointer->deleter(pointer->object);
        pointer->object = nullptr;
    });
}
