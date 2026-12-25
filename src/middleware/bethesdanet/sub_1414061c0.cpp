// name: ListWriter::EndList  // src: GUESS (confidence: medium) (writes the closing bracket and counts the open lists down)
// Closes the innermost open list, with a bracket if the writer uses them.
#include "bnet_support.h"

struct ListWriter {
    bnet::FixedString<500> text;        // 000
    size_t depth;                       // 218  the lists that are open
    bool isFirstItem;                   // 220
    bool hasBrackets;                   // 221
};
static_assert(offsetof(ListWriter, depth) == 0x218, "ListWriter layout");

extern "C" void bnet_impl_detail_FixedString_Append(bnet::FixedString<500>* self, const char* text, size_t length);  // 14137d7c0: Append

extern "C" void sub_1414061c0(ListWriter* self) {
    if (self->depth == 0)
        return;
    if (self->hasBrackets)
        bnet_impl_detail_FixedString_Append(&self->text, "]", 1);
    --self->depth;
}
