// name: bnet::JoinNames  // src: GUESS (confidence: medium) (sub_141415e60 puts the result into the address as "system_list"; the same list builder as sub_14135a930's "hardware_platforms")
// sub_141416300: writes the names of a list (pointers to texts) into a new list text, one after the other. Returns it.
#include "bnet_fixed_string.h"

namespace {
// Struct_141416300_names: the list of names to join; src: SHAPE
struct Struct_141416300_names {
    const char* const* names;           // 00  // src: GUESS (medium)
    size_t count;                       // 08  // src: GUESS (medium)
};

// Struct_141416300_list: a text that a list is written into (begin, items, end); src: SHAPE
struct Struct_141416300_list {
    bnet::FixedString<0x1F8> text;      // 000
    unsigned long long items;           // 218  // src: GUESS (low)
    bool first;                         // 220  // src: GUESS (low)
    bool unk221;                        // 221
};
static_assert(offsetof(Struct_141416300_list, items) == 0x218, "Struct_141416300_list layout");
}  // namespace

extern "C" void bnet_QueryArray_Open(Struct_141416300_list* self);  // 141406210: starts the list
extern "C" void ListWriter_AddItem_063b0(Struct_141416300_list* self, const char* name, bool unk3);  // 1414063b0: adds a name
extern "C" void ListWriter_EndList(Struct_141416300_list* self);  // 1414061c0: ends the list

extern "C" Struct_141416300_list* sub_141416300(const Struct_141416300_names* names /* src: GUESS (medium) */, Struct_141416300_list* result /* src: GUESS (high) */) {
    bnet::SetEmpty((bnet::Vector<char>*)&result->text);
    bnet::ClearString(&result->text);
    result->items = 0;
    result->first = true;
    result->unk221 = false;
    bnet_QueryArray_Open(result);
    const char* const* const end = names->names + names->count;  // src: GUESS (high)
    for (const char* const* name = names->names; name != end; ++name)
        ListWriter_AddItem_063b0(result, *name, false);
    ListWriter_EndList(result);
    return result;
}
