// name: std::optional::operator=  // src: GUESS (confidence: medium) (an optional FixedVector: constructs the value if there is none, then assigns)
// Gives an optional vector a value.
#include "bnet_vector.h"

using Item = bnet::Item<0x60>;
using List = bnet::SmallVector<Item, 4>;
struct OptionalList {
    List value;                         // 000
    bool hasValue;                      // 1a0
};
static_assert(offsetof(OptionalList, hasValue) == 0x1A0, "OptionalList layout");
extern "C" void std_vector_0x60_vector_Copy(bnet::Vector<Item>* self, const List* other) throw(...);  // 14126c060: copy constructor of the vector in it
extern "C" void bnet_FixedVector_assign_6f200(List* self, const List* other) throw(...);  // 14126f200: copy assignment

extern "C" OptionalList* sub_141261e30(OptionalList* self, const List* other) noexcept {
    if (self->hasValue) {
        bnet_FixedVector_assign_6f200(&self->value, other);
        return self;
    }
    std_vector_0x60_vector_Copy(&self->value, other);
    self->value.size = 0;
    bnet_FixedVector_assign_6f200(&self->value, other);
    self->hasValue = true;
    return self;
}
