// name: bnet::FixedVector<bnet::CustomData::Entry>::operator=  // src: GUESS (confidence: high) (clears the vector and copies the items of another, inside the object or on the heap)
// Takes over copies of another vector's items.
#include "bnet_b_custom_data.h"
#include "bnet_fixed_string.h"

namespace {
struct Entry {  // a member of a JSON object
    bnet::FixedString<0x20> name;        // 00
    const bnet::CustomDataValue* value;  // 40
    void* deleteValue;                   // 48
};
static_assert(sizeof(Entry) == 0x50, "Entry layout");
struct ValueVtbl {
    void* slots00[2];
    bnet::OwnedPointer* (*Clone)(const bnet::CustomDataValue* self, bnet::OwnedPointer* result);  // 10
};
using Entries = bnet::SmallVector<Entry, 1>;
}

extern "C" void bnet_FixedVector_clear_59c40(Entries* self);  // 141459c40: clear
extern "C" void* std_vector_bnet_CustomData_Entry_assign(bnet::Vector<Entry>* self, const Entry* first, const Entry* last, char tag);  // 141457d80: vector::assign
extern "C" void FixedString_Append_ae090(bnet::FixedString<0x20>* self, const char* text, size_t length);  // 1412ae090: FixedString::Append

extern "C" Entries* sub_141458b60(Entries* self, const Entries* other) {
    bnet_FixedVector_clear_59c40(self);
    if (self != other)
        std_vector_bnet_CustomData_Entry_assign(self, other->first, other->last, 0);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i) {
            Entry* const to = &self->inlineItems[i];
            const Entry* const from = &other->inlineItems[i];
            bnet::ConstructCopy(&to->name, &from->name, FixedString_Append_ae090);
            (*(const ValueVtbl* const*)from->value)->Clone(from->value, (bnet::OwnedPointer*)&to->value);
        }
    }
    self->size = other->size;
    return self;
}
