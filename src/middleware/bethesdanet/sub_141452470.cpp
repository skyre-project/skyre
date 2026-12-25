// name: std::vector::emplace_back  // src: GUESS (confidence: high) (puts an empty item at the end; a full vector grows first)
// Adds an empty item of 0x298 bytes at the end of a vector.
#include <string.h>
#include "bnet_b_fixed_string.h"

constexpr int kNoKind = 0x7FFFFFFF;

struct Item {
    void* unk000;                       // 000
    bnet::FixedString<16> text;         // 008
    char value[0x238];                  // 038  one of several kinds
    int kind;                           // 270
    unsigned int pad274;                // 274
    void* unk278;                       // 278
    bool unk280;                        // 280
    bool unk281;                        // 281
    char pad282[6];                     // 282
    void* unk288;                       // 288  only if hasUnk288
    bool hasUnk288;                     // 290
    char pad291[7];                     // 291
};
static_assert(sizeof(Item) == 0x298, "Item size");

extern "C" Item* std_vector_Emplace_reallocate_511d0(bnet::Vector<Item>* self, Item* place);  // 1414511d0: _Emplace_reallocate

extern "C" void sub_141452470(bnet::Vector<Item>* self) {
    if (self->endOfBlock == self->last) {
        std_vector_Emplace_reallocate_511d0(self, self->last);
        return;
    }
    Item* item = self->last;
    memset(item, 0, sizeof(*item));
    bnet::SetEmpty(&item->text);
    item->kind = kNoKind;
    item->hasUnk288 = false;
    ++self->last;
}
