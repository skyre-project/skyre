// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0x60 bytes at the end of a vector.
#include <string.h>
#include "bnet_b_fixed_string.h"

struct Item {
    char unk00[0x18];                   // 00
    bnet::FixedString<16> text;         // 18
    void* unk48;                        // 48
    void* unk50;                        // 50
    bool unk58;                         // 58
};
static_assert(sizeof(Item) == 0x60, "Item size");

extern "C" Item* std_vector_Emplace_reallocate_50c50(bnet::Vector<Item>* self, Item* place);  // 141450c50: _Emplace_reallocate

extern "C" void sub_141452400(bnet::Vector<Item>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_50c50(self, self->last);
        return;
    }
    Item* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->text);
    item->unk48 = nullptr;
    item->unk58 = false;
    ++self->last;
}
