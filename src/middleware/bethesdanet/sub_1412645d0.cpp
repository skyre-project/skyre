// name: std::copy  // src: GUESS (confidence: medium) (the vector's assignment, sub_141264070, uses it for the items that already exist)
// sub_1412645d0: assigns the 0x380-byte items [first, last) to the items at `to`, member by member: numbers, a text, a vector
// (sub_14126f630), three bnet::Optional values (Optional::operator=: a value goes over a value, an empty one resets the target,
// a value into an empty target is copy-constructed) and a FixedVector (sub_14126f130). Returns the end.
#include "bnet_fixed_string.h"

namespace {
// Struct_1412645d0_names: the value of the third optional (as sub_1412725f0 and sub_141263540 have it); src: SHAPE
struct Struct_1412645d0_names {
    bnet::FixedString<16> unk00;        // 00
    bnet::FixedString<16> unk30;        // 30
    unsigned long long unk60;           // 60
    bnet::FixedString<80> unk68;        // 68
};
static_assert(offsetof(Struct_1412645d0_names, unk60) == 0x60 && offsetof(Struct_1412645d0_names, unk68) == 0x68 && sizeof(Struct_1412645d0_names) == 0xD8,
              "Struct_1412645d0_names layout");

template <class T>
struct Optional {
    T value;
    bool hasData;
};

// Struct_1412645d0_vector, Struct_1412645d0_list: assigned by their own functions; src: SHAPE
struct Struct_1412645d0_vector {
    unsigned char bytes[0x18];
};
struct Struct_1412645d0_list {
    unsigned char bytes[0x140];
};

// Struct_1412645d0_item: src: SHAPE
struct Struct_1412645d0_item {
    unsigned long long unk000;          // 000
    unsigned long long unk008;          // 008
    unsigned long long unk010;          // 010
    unsigned char unk018;               // 018
    unsigned char _pad_019[7];
    unsigned long long unk020;          // 020
    bnet::FixedString<200> unk028;      // 028
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    Struct_1412645d0_vector unk120;     // 120
    unsigned long long unk138;          // 138
    int unk140;                         // 140
    unsigned char _pad_144[4];
    Optional<unsigned long long> unk148;      // 148
    Optional<int> unk158;                     // 158
    Optional<Struct_1412645d0_names> unk160;  // 160
    Struct_1412645d0_list unk240;             // 240
};
static_assert(offsetof(Struct_1412645d0_item, unk110) == 0x110 && offsetof(Struct_1412645d0_item, unk138) == 0x138 &&
                  offsetof(Struct_1412645d0_item, unk148) == 0x148 && offsetof(Struct_1412645d0_item, unk158.hasData) == 0x15C &&
                  offsetof(Struct_1412645d0_item, unk160.hasData) == 0x238 && offsetof(Struct_1412645d0_item, unk240) == 0x240 &&
                  sizeof(Struct_1412645d0_item) == 0x380,
              "Struct_1412645d0_item layout");

using Item = Struct_1412645d0_item;
using Names = Struct_1412645d0_names;
}  // namespace

extern "C" void FixedString_append(bnet::FixedString<200>* self, const char* text, size_t length);  // 1412718b0: Append
extern "C" void FixedString_Append_702c0(bnet::FixedString<16>* self, const char* text, size_t length);  // 1412702c0: Append
extern "C" void FixedString_Append_71060(bnet::FixedString<80>* self, const char* text, size_t length);  // 141271060: Append
extern "C" Struct_1412645d0_vector* std_vector_assign_6f630(Struct_1412645d0_vector* self, const Struct_1412645d0_vector* other);  // 14126f630: vector::operator=
extern "C" Struct_1412645d0_list* bnet_FixedVector_assign_6f130(Struct_1412645d0_list* self, const Struct_1412645d0_list* other);  // 14126f130: FixedVector::operator=
extern "C" void bnet_Catalog_CurrencyInfo_ctor(Names* self, const Names* other);  // 141263540: copy constructor
extern "C" void bnet_Optional_Reset_725f0(Optional<Names>* self);  // 1412725f0: Optional::Reset

namespace {
// FixedString::operator=
template <size_t kRoom>
__forceinline void AssignText(bnet::FixedString<kRoom>* self, const bnet::FixedString<kRoom>* other, void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    append(self, other->Get(), other->length);
}

// Optional::operator= for a value that needs no destructor
template <class T>
__forceinline void AssignOptional(Optional<T>* self, const Optional<T>* other) {
    if (self->hasData) {
        if (other->hasData)
            self->value = other->value;
        else
            self->hasData = false;
    } else if (other->hasData) {
        self->value = other->value;
        self->hasData = true;
    }
}

__forceinline void AssignNames(Names* self, const Names* other) {
    AssignText(&self->unk00, &other->unk00, FixedString_Append_702c0);
    AssignText(&self->unk30, &other->unk30, FixedString_Append_702c0);
    self->unk60 = other->unk60;
    AssignText(&self->unk68, &other->unk68, FixedString_Append_71060);
}

__forceinline void AssignItem(Item* self, const Item* other) {
    self->unk000 = other->unk000;
    self->unk008 = other->unk008;
    self->unk010 = other->unk010;
    self->unk018 = other->unk018;
    self->unk020 = other->unk020;
    AssignText(&self->unk028, &other->unk028, FixedString_append);
    self->unk110 = other->unk110;
    self->unk118 = other->unk118;
    std_vector_assign_6f630(&self->unk120, &other->unk120);
    self->unk138 = other->unk138;
    self->unk140 = other->unk140;
    AssignOptional(&self->unk148, &other->unk148);
    AssignOptional(&self->unk158, &other->unk158);
    if (self->unk160.hasData) {
        if (other->unk160.hasData)
            AssignNames(&self->unk160.value, &other->unk160.value);
        else
            bnet_Optional_Reset_725f0(&self->unk160);
    } else if (other->unk160.hasData) {
        bnet_Catalog_CurrencyInfo_ctor(&self->unk160.value, &other->unk160.value);
        self->unk160.hasData = true;
    }
    bnet_FixedVector_assign_6f130(&self->unk240, &other->unk240);
}
}  // namespace

extern "C" Item* sub_1412645d0(const Item* first /* src: GUESS (high) */, const Item* last /* src: GUESS (high) */, Item* to /* src: GUESS (high) */) {
    for (; first != last; ++first, ++to)
        AssignItem(to, first);
    return to;
}
