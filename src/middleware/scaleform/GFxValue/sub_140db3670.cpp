// name: GASStringObject::GetMemberRaw  // src: GUESS (confidence: high) (asks GASObject::GetMemberRaw, then answers for the name at +4F0 with the number of characters)
// Finds a member of a String object. "length" is the number of characters, unless a script has stored something else under that name.
#include "gfx_fn_call.h"

extern "C" int GASString_GetLength(gfx::ActionStringNode* const* string);  // 140d0a470: GASString::GetLength, in characters
extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs

namespace {
constexpr size_t kLengthName = 0x4F0;  // in the global context
struct StringInterface {  // the GASObjectInterface part of GASStringObject
    char unk00[0x48];                   // 00
    gfx::ActionStringNode* string;      // 48
};
static_assert(offsetof(StringInterface, string) == 0x48, "GASStringObject layout");
}  // namespace

extern "C" bool sub_140db3670(StringInterface* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    const bool isLength = gfx::IsBuiltinName(strings, name, kLengthName);
    const bool isFound = GASObject_GetMemberRaw(self, strings, name, value);
    if (!isLength || (isFound && value->type != gfx::kUnset))
        return isFound;
    const int length = GASString_GetLength(&self->string);
    if (value->type >= gfx::kText)
        GASValue_DropRefs(value);
    value->type = gfx::kInteger;
    value->integer = length;
    return true;
}
