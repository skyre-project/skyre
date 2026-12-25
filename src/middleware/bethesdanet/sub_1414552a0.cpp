// name: (unknown)::ReadLocalizedData  // src: GUESS (confidence: low) (sub_141454ec0 reads the JSON member "localized_data" with it)
// sub_1414552a0: reads the members of a JSON object ("localized_data") into a list: for each member that has a text for the
// language, an item of the member's name and that text is added. The list makes room for all members first.
#include "bnet_b_fixed_string_move.h"
#include "bnet_b_json.h"

namespace {
// Struct_1414552a0_item: src: SHAPE
struct Struct_1414552a0_item {
    bnet::FixedString<40> name;         // 000  // src: GUESS (low)  (the member's name)
    bnet::FixedString<400> text;        // 048  // src: GUESS (low)  (its text in the language)
};
static_assert(offsetof(Struct_1414552a0_item, text) == 0x48 && sizeof(Struct_1414552a0_item) == 0x1F8, "Struct_1414552a0_item layout");
using ItemList = bnet::SmallVector<Struct_1414552a0_item, 3>;

// Struct_1414552a0_member: a member of a JSON object; src: SHAPE
struct Struct_1414552a0_member {
    unsigned char _pad_00[0x8];
    const char* name;                   // 08  // src: GUESS (medium)
    size_t nameLength;                  // 10  // src: GUESS (medium)
    unsigned char _pad_18[0x30];
};
static_assert(offsetof(Struct_1414552a0_member, nameLength) == 0x10 && sizeof(Struct_1414552a0_member) == 0x48, "Struct_1414552a0_member layout");

// Struct_1414552a0_object: a JSON object; src: SHAPE
struct Struct_1414552a0_object {
    unsigned char _pad_00[0x30];
    size_t memberCount;                 // 30  // src: GUESS (medium)
    Struct_1414552a0_member* members;   // 38  // src: GUESS (medium)
};

// Opaque_1414552a0_request: not used here; src: SHAPE
struct Opaque_1414552a0_request;

constexpr size_t kInlineItems = 3;
}  // namespace

extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360: the key of a language  // src: GUESS (low)
extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, bnet::JsonText* text);  // 1413e71d0: looks a text up
extern "C" void bnet_UnescapeJsonText_4f470(const bnet::JsonText* text, bnet::FixedString<400>* out);  // 14144f470: converts it
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void std_vector_reserve_577d0(ItemList* self, size_t capacity);  // 1414577d0: reserve
extern "C" void FixedVector_push_back_573a0(ItemList* self, const Struct_1414552a0_item* item);  // 1414573a0: push_back

namespace {
// The text of the member for the language, if it has one.
__forceinline bool ReadText(const Struct_1414552a0_member* member, int language, bnet::FixedString<400>* out) {
    bnet::JsonText text = {};  // src: GUESS (high)
    if (bnet_JsonNode_ReadStringView(member, bnet_GetLanguageTag_Thunk(language), &text) != bnet::kJsonFound)
        return false;
    bnet_UnescapeJsonText_4f470(&text, out);
    return true;
}

__forceinline size_t Capacity(const ItemList* list) {
    return list->IsInline() ? kInlineItems : (size_t)(list->endOfBlock - list->first);
}
}  // namespace

extern "C" void sub_1414552a0(const Struct_1414552a0_object* object /* src: GUESS (high) */, ItemList* out /* src: GUESS (high) */,
                              long long* error /* src: GUESS (high) */, Opaque_1414552a0_request* request /* src: GUESS (low) */,
                              int language /* src: GUESS (low) */) {
    *error = 0;
    if (object->memberCount > Capacity(out))
        std_vector_reserve_577d0(out, object->memberCount);
    for (const Struct_1414552a0_member* member = object->members; member != object->members + object->memberCount; ++member) {
        Struct_1414552a0_item item;  // src: GUESS (high)
        bnet::SetEmpty(&item.name);
        bnet::SetEmpty(&item.text);
        if (ReadText(member, language, &item.text)) {
            {
                bnet::LocalFixedString<40> name;  // src: GUESS (high)
                FixedString_39_Append(&name, member->name, member->nameLength);
                bnet::MoveAssign<40>(&item.name, &name, FixedString_39_Append);
            }
            FixedVector_push_back_573a0(out, &item);
        }
        if (item.text.first)
            bnet::Free(item.text.first);
        item.text.first = nullptr;
        item.text.last = nullptr;
        item.text.end = nullptr;
        bnet::FreeText(&item.name);
    }
}
