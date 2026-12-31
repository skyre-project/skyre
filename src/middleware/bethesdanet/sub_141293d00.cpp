// name: bnet::Vector::~Vector  // src: GUESS (confidence: medium) (destroys each 0x2040-byte element, frees the block and zeroes the three pointers)
// Destroys the vector and its elements.
#include "bnet_containers.h"

namespace {
struct Element {
    unsigned char unk0[0x2040];
};
}

extern "C" void* bnet_ChunkInfo_delete(Element* element, bool freeMemory);  // 141294480: the element's deleting destructor

extern "C" void sub_141293d00(bnet::Vector<Element>* self) noexcept {
    self->Destroy([](Element* element) {
        if (element)
            bnet_ChunkInfo_delete(element, false);
    });
}
