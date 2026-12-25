// name: std::vector::emplace_back  // src: GUESS (confidence: medium) (builds a 0x5A8-byte element behind the last one, or lets the growing version do it)
// Adds a new default element at the end of a vector.
#include "bnet_containers.h"

struct Element {
    char unk000[0x5A8];
};

extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" void bnet_Mods_MediaInfo_ctor(Element* self);  // 14134ddb0: Element::Element
extern "C" Element* std_vector_Emplace_reallocate_f6940(bnet::Vector<Element>* self, Element* where);  // 1413f6940: emplaces into a full vector

extern "C" void sub_1413f9600(bnet::Vector<Element>* self) {
    Element* newElement = self->last;
    if (newElement == self->endOfBlock) {
        std_vector_Emplace_reallocate_f6940(self, newElement);
        return;
    }
    crt_memset(newElement, 0, sizeof(Element));
    bnet_Mods_MediaInfo_ctor(newElement);
    ++self->last;
}
