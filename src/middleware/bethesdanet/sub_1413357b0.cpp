// name: bnet::Mods::SearchParams::SearchParams(const SearchParams&)  // src: GUESS (confidence: low) (the paged search's constructor (sub_141335ae0) copies its parameters (0x680 bytes) with it)
// sub_1413357b0: copy constructor of the parameters of a Creations search: the members are copied one by one, the vectors that keep
// their first items inside themselves as such vectors (the heap part as std::vector, the items inside one by one). Returns `self`.
#include "bnet_callback.h"
#include "bnet_support.h"

namespace {
// std::optional of a byte; src: SHAPE
struct Struct_1413357b0_optional {
    unsigned char value;                // 0
    bool hasValue;                      // 1
};

using Words = bnet::SmallVector<unsigned long long, 4>;  // how many fit into them does not matter here
using Texts = bnet::SmallVector<bnet::InlineString<80>, 4>;

// Members with copy constructors of their own; src: SHAPE
struct Struct_1413357b0_base {
    unsigned char data[0x358];
};
struct Struct_1413357b0_part3E0 {
    unsigned char data[0x68];
};
struct Struct_1413357b0_part448 {
    unsigned char data[0x50];
};
struct Struct_1413357b0_part638 {
    unsigned char data[0x40];
};

// The parameters; src: SHAPE
struct Struct_1413357b0_params {
    Struct_1413357b0_base base;         // 000
    Struct_1413357b0_optional unk358;   // 358
    unsigned char _pad_35A[6];
    Words firstList;                       // 360  src: GUESS (medium)
    Words secondList;                       // 3A0  src: GUESS (medium)
    Struct_1413357b0_part3E0 unk3E0;    // 3E0
    Struct_1413357b0_part448 optionalText;    // 448  src: GUESS (medium)
    Texts textList;                       // 498  // src: GUESS (low); name src: GUESS (medium)
    Struct_1413357b0_part638 fixedItems;    // 638  src: GUESS (low)
    Struct_1413357b0_optional unk678;   // 678
    unsigned char _pad_67A[6];
};
static_assert(offsetof(Struct_1413357b0_params, firstList) == 0x360 && offsetof(Struct_1413357b0_params, unk3E0) == 0x3E0 &&
                  offsetof(Struct_1413357b0_params, textList) == 0x498 && offsetof(Struct_1413357b0_params, fixedItems) == 0x638 &&
                  sizeof(Struct_1413357b0_params) == 0x680,
              "Struct_1413357b0_params layout");
}  // namespace

extern "C" void bnet_Mods_SearchParams_SearchParams_Copy(Struct_1413357b0_base* self, const Struct_1413357b0_base* other);  // 141335430: copy constructors
extern "C" void std_vector_ctor_34ff0(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other);  // 141334ff0: the heap parts
extern "C" void bnet_FixedVector_assign_37000(Words* self, const Words* other);  // 141337000: operator=
extern "C" void std_vector_vector_Copy_35350(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other);  // 141335350
extern "C" void std_vector_assign_378f0(bnet::Vector<unsigned long long>* self, const bnet::Vector<unsigned long long>* other);  // 1413378f0: std::vector::operator=
extern "C" void bnet_Optional_Optional_Copy60(Struct_1413357b0_part3E0* self, const Struct_1413357b0_part3E0* other);  // 141334f00
extern "C" void bnet_Optional_FixedString_Optional_Copy(Struct_1413357b0_part448* self, const Struct_1413357b0_part448* other);  // 14126beb0
extern "C" void std_vector_0x60_vector_Copy(bnet::Vector<bnet::InlineString<80>>* self, const bnet::Vector<bnet::InlineString<80>>* other);  // 14126c060
extern "C" void bnet_FixedVector_assign_6f200(Texts* self, const Texts* other);  // 14126f200: operator=
extern "C" void bnet_FixedVector_ctor_34e60(Struct_1413357b0_part638* self, const Struct_1413357b0_part638* other);  // 141334e60

namespace {
__forceinline void CopyOptional(Struct_1413357b0_optional* self, const Struct_1413357b0_optional* other) {
    self->hasValue = other->hasValue;
    if (other->hasValue)
        self->value = other->value;
}

// FixedVector::operator= for words, inlined: clear, the heap part as std::vector's, then the items inside one by one.
__forceinline void Assign(Words* self, const Words* other) {
    if (!self->IsInline()) {
        self->last = self->first;
        self->size = 0;
    }
    std_vector_assign_378f0(self, other);
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            self->inlineItems[i] = other->inlineItems[i];
    }
    self->size = other->size;
}
}  // namespace

extern "C" Struct_1413357b0_params* sub_1413357b0(Struct_1413357b0_params* self /* src: GUESS (high) */, const Struct_1413357b0_params* other /* src: GUESS (high) */) {
    bnet_Mods_SearchParams_SearchParams_Copy(&self->base, &other->base);
    CopyOptional(&self->unk358, &other->unk358);
    std_vector_ctor_34ff0(&self->firstList, &other->firstList);
    self->firstList.size = 0;
    bnet_FixedVector_assign_37000(&self->firstList, &other->firstList);
    std_vector_vector_Copy_35350(&self->secondList, &other->secondList);
    self->secondList.size = 0;
    Assign(&self->secondList, &other->secondList);
    bnet_Optional_Optional_Copy60(&self->unk3E0, &other->unk3E0);
    bnet_Optional_FixedString_Optional_Copy(&self->optionalText, &other->optionalText);
    std_vector_0x60_vector_Copy(&self->textList, &other->textList);
    self->textList.size = 0;
    bnet_FixedVector_assign_6f200(&self->textList, &other->textList);
    bnet_FixedVector_ctor_34e60(&self->fixedItems, &other->fixedItems);
    CopyOptional(&self->unk678, &other->unk678);
    return self;
}
