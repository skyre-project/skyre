// name: ListWriter::AddItem  // src: GUESS (confidence: medium) (writes a comma before every item but the first, then the escaped text, in quotes if asked for)
// Adds a text to the open list in the form that an address needs, with a comma before it unless it is the first item.
#include "bnet_support.h"

struct ListWriter {
    bnet::FixedString<500> text;        // 000
    size_t depth;                       // 218  the lists that are open
    bool isFirstItem;                   // 220
    bool hasBrackets;                   // 221
};
static_assert(offsetof(ListWriter, depth) == 0x218, "ListWriter layout");

extern "C" void bnet_impl_detail_FixedString_Append(bnet::FixedString<500>* self, const char* text, size_t length);  // 14137d7c0: Append
extern "C" void AppendEscaped_06110(const char* text, bnet::FixedString<500>* target);  // 141406110: AppendEscaped

extern "C" void sub_1414063b0(ListWriter* self, const char* item, bool isQuoted) {
    if (self->depth == 0 || !item)
        return;
    if (!self->isFirstItem)
        bnet_impl_detail_FixedString_Append(&self->text, ",", 1);
    self->isFirstItem = false;
    if (isQuoted)
        bnet_impl_detail_FixedString_Append(&self->text, "\"", 1);
    AppendEscaped_06110(item, &self->text);
    if (isQuoted)
        bnet_impl_detail_FixedString_Append(&self->text, "\"", 1);
}
