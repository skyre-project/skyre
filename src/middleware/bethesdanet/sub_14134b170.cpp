// name: std::vector::push_back  // src: GUESS (confidence: medium) (copies a 0x2040-byte element behind the last one, or lets the growing version do it)
// Adds a copy of an element at the end of a vector.
#include "bnet_containers.h"

struct Element {
    char head[0x80];                    // 0000  copied by sub_141349f30
    char body[0x1FC0];                  // 0080  copied by sub_141349fe0
};
static_assert(sizeof(Element) == 0x2040, "Element size");

extern "C" void FixedStringW_FixedStringW_Copy_49f30(char* self, const char* other);  // 141349f30
extern "C" void FixedStringW_FixedStringW_Copy_49fe0(char* self, const char* other);  // 141349fe0
extern "C" Element* std_vector_0x2040_Emplace_reallocate(bnet::Vector<Element>* self, Element* where, const Element* value);  // 1412dba20: inserts into a full vector

extern "C" void sub_14134b170(bnet::Vector<Element>* self, const Element* value) {
    Element* newElement = self->last;
    if (newElement == self->endOfBlock) {
        std_vector_0x2040_Emplace_reallocate(self, newElement, value);
        return;
    }
    FixedStringW_FixedStringW_Copy_49f30(newElement->head, value->head);
    FixedStringW_FixedStringW_Copy_49fe0(newElement->body, value->body);
    ++self->last;
}
