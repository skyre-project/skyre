// name: bnet::FixedVector::clear  // src: GUESS (confidence: high) (the items are fixed strings of 0xA0 bytes)
// Destroys all items, wherever they are.
#include "bnet_support.h"

using String = bnet::FixedString<0x80>;
static_assert(sizeof(String) == 0xA0, "String layout");
using List = bnet::SmallVector<String, 1>;
extern "C" void std_Destroy_range_64f50(String* first, String* last, List* allocator) throw(...);  // 141264f50: std::_Destroy_range

extern "C" void sub_141274520(List* self) noexcept {
    if (self->IsInline()) {
        for (size_t i = 0; i < self->size; ++i)
            ((bnet::Vector<char>*)&self->inlineItems[i])->FreeBlock();
    } else {
        std_Destroy_range_64f50(self->first, self->last, self);
        self->last = self->first;
    }
    self->size = 0;
}
