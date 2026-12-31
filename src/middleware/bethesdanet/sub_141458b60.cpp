// name: bnet::FixedVector<bnet::CustomData::Entry>::operator=  // src: GUESS (confidence: high) (clears the vector and copies the items of another, inside the object or on the heap)
// Takes over copies of another vector's items.
#include "bnet_b_custom_data.h"
#include "bnet_fixed_string.h"

extern "C" void FixedString_Append_ae090(bnet::FixedString<0x20>* self, const char* text, size_t length) throw(...);  // 1412ae090: FixedString::Append

namespace {
struct ValueVtbl {
    void* slots00[2];
    bnet::OwnedPointer* (*Clone)(const bnet::CustomDataValue* self, bnet::OwnedPointer* result) throw(...);  // 10
};
// The value of an entry, which it owns.
struct OwnedValue : bnet::OwnedPointer {
    __forceinline OwnedValue(const OwnedValue& other) { (*(const ValueVtbl* const*)other.object)->Clone((const bnet::CustomDataValue*)other.object, this); }
    __forceinline ~OwnedValue() {
        if (deleter)
            deleter(object);
    }
};
struct Entry {  // a member of a JSON object
    bnet::FixedString<0x20> name;  // 00
    OwnedValue value;              // 40

    __forceinline Entry(const Entry& other) : name(other.name, FixedString_Append_ae090), value(other.value) {}
};
static_assert(sizeof(Entry) == 0x50, "Entry layout");
struct IteratorTag {};  // std::forward_iterator_tag
using Entries = bnet::SmallVector<Entry, 1>;
}

extern "C" void bnet_FixedVector_clear_59c40(Entries* self) throw(...);  // 141459c40: clear
extern "C" void* std_vector_bnet_CustomData_Entry_assign(bnet::Vector<Entry>* self, const Entry* first, const Entry* last, IteratorTag tag) throw(...);  // 141457d80: vector::assign

extern "C" Entries* sub_141458b60(Entries* self, const Entries* other) throw(...) {
    bnet_FixedVector_clear_59c40(self);
    if (self != other)
        std_vector_bnet_CustomData_Entry_assign(self, other->first, other->last, IteratorTag());
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i].Entry::Entry(other->inlineItems[i]);
    }
    self->size = other->size;
    return self;
}
