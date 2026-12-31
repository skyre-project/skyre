// name: JsonValue::ReadText  // src: GUESS (confidence: medium) (reads a member that is a text, turns the error number into its own and puts the text on the heap)
// Reads a member of a JSON object that is a text. `value` gets where the text begins and how long it is, also after an error (then
// both are 0). It may be null: then this only tells whether the member is there.
#include "bnet_b_json_result.h"
#include "bnet_containers.h"
#include "global_names.h"  // global names

struct Text {
    const char* characters;             // 00
    size_t length;                      // 08
};

extern "C" int bnet_JsonNode_ReadStringView(const void* json, const char* name, Text* text);  // 1413e71d0
extern "C" void bnet_JsonValue_FreeCallback(void* text);  // 1414261c0: deletes a text
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_289c0(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 1414289c0: move assignment

extern "C" bnet::JsonResult sub_141429aa0(const void* const* const* self, const char* name, bnet::OwnedPointer* value) noexcept {
    Text text = {};
    const bnet::JsonResult result = bnet::JsonResultOf(bnet_JsonNode_ReadStringView(**self, name, &text));
    if (value) {
        Text* copy = (Text*)g_bnet_ModDetails_dtor_pItem(sizeof(Text));
        *copy = text;
        bnet::OwnedPointer owned = {copy, bnet_JsonValue_FreeCallback};
        bnet_OwnedPointer_assign_289c0(value, &owned);
        if (owned.deleter)
            owned.deleter(owned.object);
    }
    return result;
}
