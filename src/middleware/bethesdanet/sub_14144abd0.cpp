// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0x380 bytes at the end of a vector.
#include <string.h>
#include "bnet_b_fixed_string.h"

struct Item {
    char unk000[0x28];                  // 000
    bnet::FixedString<200> text;        // 028
    bnet::Vector<char> unk110;          // 110
    bnet::Vector<char> unk128;          // 128
    int unk140;                         // 140
    char unk144[0xC];                   // 144
    bool hasUnk148;                     // 150
    char unk151[0xB];                   // 151
    bool hasUnk154;                     // 15C
    char unk15D[0xDB];                  // 15D
    bool hasUnk160;                     // 238
    char pad239[7];                     // 239
    bnet::Vector<char> unk240;          // 240
    size_t unk258;                      // 258
    char unk260[0x120];                 // 260
};
static_assert(sizeof(Item) == 0x380, "Item size");

extern "C" Item* std_vector_Emplace_reallocate_4a3c0(bnet::Vector<Item>* self, Item* place);  // 14144a3c0: _Emplace_reallocate

extern "C" void sub_14144abd0(bnet::Vector<Item>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_4a3c0(self, self->last);
        return;
    }
    Item* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->text);
    ++self->last;
}
