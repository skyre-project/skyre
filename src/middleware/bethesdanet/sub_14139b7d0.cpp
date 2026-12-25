// name: bnet::Vector::~Vector  // src: GUESS (confidence: medium) (destroys each 0x68-byte element, frees the block and zeroes the three pointers)
// Destroys the vector and its elements. Each element has two members that need a destructor; the later one goes first.
#include "bnet_containers.h"

namespace {
struct Element {
    unsigned char unk0[8];
    unsigned char unk8[0x30];           // 08
    unsigned char unk38[0x30];          // 38
};
static_assert(sizeof(Element) == 0x68, "Element layout");
}

extern "C" void bnet_Buffer_Close_90cc0(void* member);  // 141390cc0: the destructor of both members

extern "C" void sub_14139b7d0(bnet::Vector<Element>* self) {
    self->Destroy([](Element* element) {
        if (element) {
            bnet_Buffer_Close_90cc0(element->unk38);
            bnet_Buffer_Close_90cc0(element->unk8);
        }
    });
}
