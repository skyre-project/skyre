// name: bnet::Vector::~Vector  // src: GUESS (confidence: medium) (destroys each 0x130-byte element, frees the block and zeroes the three pointers)
// Destroys the vector and its elements. Only the list inside an element needs a destructor.
#include "bnet_containers.h"

namespace {
struct Element {
    unsigned char unk0[0x10];
    unsigned char callbacks[0x120];  // 10  a small vector of callbacks
};
static_assert(sizeof(Element) == 0x130, "Element layout");
}

extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(void* callbacks);  // 141390c40: the small vector's destructor

extern "C" void sub_141391140(bnet::Vector<Element>* self) noexcept {
    self->Destroy([](Element* element) {
        if (element)
            bnet_SmallVector_bnet_OwnedPointer_dtor(element->callbacks);
    });
}
