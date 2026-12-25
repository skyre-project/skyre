// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0x88 bytes at the end of a vector.
#include <string.h>
#include "bnet_b_fixed_string.h"

struct Item {
    void* unk00;                        // 00
    bnet::FixedString<80> text;         // 08
    bnet::OwnedPointer unk78;           // 78
};
static_assert(sizeof(Item) == 0x88, "Item size");

extern "C" Item* std_vector_Emplace_reallocate_9eb00(bnet::Vector<Item>* self, Item* place);  // 14139eb00: _Emplace_reallocate

extern "C" void sub_14139f1c0(bnet::Vector<Item>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_9eb00(self, self->last);
        return;
    }
    Item* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->text);
    item->unk78 = {};
    ++self->last;
}
