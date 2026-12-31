// name: ListWriter::AddItem  // src: GUESS (confidence: medium) (writes a comma before every item but the first, then the item's text)
// Adds an item to the open list, with a comma before it unless it is the first.
#include "bnet_support.h"

struct ListWriter {
    bnet::FixedString<500> text;        // 000
    size_t depth;                       // 218  the lists that are open
    bool isFirstItem;                   // 220
    bool hasBrackets;                   // 221
};
static_assert(offsetof(ListWriter, depth) == 0x218, "ListWriter layout");

extern "C" void bnet_impl_detail_FixedString_Append(bnet::FixedString<500>* self, const char* text, size_t length);  // 14137d7c0: Append

extern "C" void sub_141406260(ListWriter* self, const bnet::FixedString<16>* item) {
    if (self->depth == 0)
        return;
    if (!self->isFirstItem)
        bnet_impl_detail_FixedString_Append(&self->text, ",", 1);
    self->isFirstItem = false;
    bnet_impl_detail_FixedString_Append(&self->text, item->Get(), item->Length());
}
