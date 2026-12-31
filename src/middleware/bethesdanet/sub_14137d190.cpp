// name: bnet::Vector::~Vector  // src: GUESS (confidence: medium) (destroys each 0x18C0-byte element, frees the block and zeroes the three pointers)
// Destroys the vector and its elements.
#include "bnet_containers.h"

namespace {
struct Element {
    unsigned char unk0[0x18C0];
};
}

extern "C" void bnet_Messages_Message_dtor(Element* element);  // 14137d220: the element's destructor

extern "C" void sub_14137d190(bnet::Vector<Element>* self) noexcept {
    self->Destroy([](Element* element) {
        if (element)
            bnet_Messages_Message_dtor(element);
    });
}
