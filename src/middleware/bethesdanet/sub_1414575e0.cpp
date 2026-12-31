// name: std::vector::push_back  // src: GUESS (confidence: medium) (copies a 0x1F8-byte element behind the last one, or lets the growing version do it)
// Adds a copy of an element at the end of a vector.
#include "bnet_catalog.h"
#include "bnet_containers.h"

using bnet::Catalog::LocalizedText;

extern "C" void FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, const bnet::FixedString<40>* other);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_524f0(bnet::FixedString<400>* self, const bnet::FixedString<400>* other);  // 1414524f0
extern "C" LocalizedText* std_vector_0x1F8_Emplace_reallocate(bnet::Vector<LocalizedText>* self, LocalizedText* where, const LocalizedText* value);  // 141451a50: inserts into a full vector

extern "C" void sub_1414575e0(bnet::Vector<LocalizedText>* self, const LocalizedText* value) {
    LocalizedText* newElement = self->last;
    if (newElement == self->endOfBlock) {
        std_vector_0x1F8_Emplace_reallocate(self, newElement, value);
        return;
    }
    FixedString_FixedString_Move_0c6e0(&newElement->name, &value->name);
    FixedString_FixedString_Move_524f0(&newElement->text, &value->text);
    ++self->last;
}
