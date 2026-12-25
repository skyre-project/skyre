// name: std::vector::push_back  // src: GUESS (confidence: medium) (copies a 0x1F8-byte element behind the last one, or lets the growing version do it)
// Adds a copy of an element at the end of a vector.
#include "bnet_containers.h"

struct Element {
    char head[0x48];                    // 000  copied by sub_14130c6e0
    char body[0x1B0];                   // 048  copied by sub_1414524f0
};
static_assert(sizeof(Element) == 0x1F8, "Element size");

extern "C" void FixedString_FixedString_Move_0c6e0(char* self, const char* other);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_524f0(char* self, const char* other);  // 1414524f0
extern "C" Element* std_vector_0x1F8_Emplace_reallocate(bnet::Vector<Element>* self, Element* where, const Element* value);  // 141451a50: inserts into a full vector

extern "C" void sub_1414575e0(bnet::Vector<Element>* self, const Element* value) {
    Element* newElement = self->last;
    if (newElement == self->endOfBlock) {
        std_vector_0x1F8_Emplace_reallocate(self, newElement, value);
        return;
    }
    FixedString_FixedString_Move_0c6e0(newElement->head, value->head);
    FixedString_FixedString_Move_524f0(newElement->body, value->body);
    ++self->last;
}
