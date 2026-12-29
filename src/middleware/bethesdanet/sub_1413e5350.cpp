// name: std::vector::push_back  // src: GUESS (confidence: medium) (copies a 0x680-byte element behind the last one, or lets the growing version do it)
// Adds a copy of an element at the end of a vector.
#include "bnet_containers.h"

struct Element {
    char head[0x448];                   // 000  copied by sub_141383fd0
    char body[0x238];                   // 448  copied by sub_1413d2c80
};
static_assert(sizeof(Element) == 0x680, "Element size");

extern "C" void bnet_ServerAddress_assign_83fd0(char* self, const char* other);  // 141383fd0
extern "C" void bnet_HttpConnection_ctor(char* self, const char* other);  // 1413d2c80
extern "C" Element* std_vector_Emplace_reallocate_e38c0(bnet::Vector<Element>* self, Element* where, const Element* value);  // 1413e38c0: inserts into a full vector

extern "C" void sub_1413e5350(bnet::Vector<Element>* self, const Element* value) {
    Element* newElement = self->last;
    if (newElement == self->endOfBlock) {
        std_vector_Emplace_reallocate_e38c0(self, newElement, value);
        return;
    }
    bnet_ServerAddress_assign_83fd0(newElement->head, value->head);
    bnet_HttpConnection_ctor(newElement->body, value->body);
    ++self->last;
}
