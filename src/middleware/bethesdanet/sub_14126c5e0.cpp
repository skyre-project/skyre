// name: std::vector::vector  // src: GUESS (confidence: high) (copy constructor; the items are two vectors and a pointer)
// Copies a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"

using bnet::Mods::BinaryReleaseInfo;

struct Item {
    bnet::Vector<BinaryReleaseInfo> unk00;         // 00
    bnet::Vector<BinaryReleaseInfo> unk18;         // 18
    void* unk30;                        // 30
};
static_assert(sizeof(Item) == 0x38, "Item layout");
extern "C" bnet::Vector<BinaryReleaseInfo>* std_vector_ctor_6c2a0(bnet::Vector<BinaryReleaseInfo>* self, const bnet::Vector<BinaryReleaseInfo>* other);  // 14126c2a0: copy constructor
extern "C" void std_vector_Xlen_74240(void* self);  // 141274240: throws std::length_error
extern "C" void std_vector_dtor_73d50(bnet::Vector<Item>* self);  // 141273d50: destructor

// std::uninitialized_copy
static __forceinline Item* CopyRange(void* self, const Item* first, const Item* last, Item* to) {
    for (; first != last; ++first, ++to) {
        std_vector_ctor_6c2a0(&to->unk00, &first->unk00);
        std_vector_ctor_6c2a0(&to->unk18, &first->unk18);
        to->unk30 = first->unk30;
    }
    return to;
}

extern "C" bnet::Vector<Item>* sub_14126c5e0(bnet::Vector<Item>* self, const bnet::Vector<Item>* other) {
    return bnet::CopyConstruct<Item>(self, other, CopyRange, std_vector_Xlen_74240, std_vector_dtor_73d50);
}
