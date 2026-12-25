// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0xC0 bytes at the end of a vector.
#include <string.h>
#include "bnet_b_fixed_string.h"

struct Item {
    bnet::FixedString<40> name;         // 00
    void* unk48;                        // 48
    bnet::FixedString<64> text;         // 50
    void* unkB0;                        // B0
    bool unkB8;                         // B8
    char padB9[7];                      // B9
};
static_assert(sizeof(Item) == 0xC0, "Item size");

extern "C" Item* std_vector_Emplace_reallocate_f6cf0(bnet::Vector<Item>* self, Item* place);  // 1413f6cf0: _Emplace_reallocate

extern "C" void sub_1413f9660(bnet::Vector<Item>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_f6cf0(self, self->last);
        return;
    }
    Item* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->name);
    item->unk48 = nullptr;
    bnet::SetEmpty(&item->text);
    item->unkB0 = nullptr;
    item->unkB8 = false;
    ++self->last;
}
