// name: bnet::HasName  // src: GUESS (confidence: medium) (compares a text with each item of a fixed vector of strings)
// Whether a name is in the list of names.
#include "bnet_support.h"

using Name = bnet::FixedString<64>;
static_assert(sizeof(Name) == 0x60, "Name layout");
struct Owner {
    char unk00[0x10];                   // 00
    bnet::SmallVector<Name, 1> names;   // 10  its real room is not known
};
static_assert(offsetof(Owner, names.inlineItems) == 0x30, "Owner layout");
extern "C" bool bnet_IsNullOrEmpty(const char* text);  // 14128eed0: the text is null or empty
extern "C" int bnet_StrICmp(const char* text, const char* other);  // 14128eb20: strcmp

extern "C" bool sub_1413187f0(const Owner* self, const char* name) {
    if (bnet_IsNullOrEmpty(name))
        return false;
    const Name* first = self->names.IsInline() ? self->names.inlineItems : self->names.first;
    const Name* last = first + self->names.size;
    for (const Name* item = first; item != last; ++item) {
        if (bnet_StrICmp(name, item->Get()) == 0)
            return true;
    }
    return false;
}
