// name: GASPrototype<GASStringObject,GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (slot 11 of GASPrototype<GASStringObject,GASEnvironment>'s vtable 141a33448 in the GFx 3.3.94 library)
// Finds a member of the prototype of ActionScript's String: one of its two constructors, the length, or something that a script has stored.
#include "gfx_fn_call.h"
#include "gfx_value_set.h"

extern "C" unsigned GASString_GetLength(gfx::ActionStringNode* const* text);  // 140d0a470: GASString::GetLength

namespace {
struct StringPrototypeInterface {  // GASStringProto, from its GASObjectInterface on
    char unk00[0x48];                   // 00
    gfx::ActionStringNode* string;      // 48
    char prototypePart[0x40];           // 50  GASPrototypeBase
};
static_assert(offsetof(StringPrototypeInterface, prototypePart) == 0x50, "GASStringProto layout");
}  // namespace

extern "C" bool sub_140db3510(StringPrototypeInterface* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kLengthName = 0x4F0;
    const bool isBuiltinConstructor = gfx::IsBuiltinName(strings, name, gfx::kBuiltinConstructorName);
    if (isBuiltinConstructor || gfx::IsBuiltinName(strings, name, gfx::kConstructorName))
        return GASPrototypeBase_GetMemberRawConstructor(self->prototypePart, (char*)self - gfx::kInterfaceOffset, strings, name, value, isBuiltinConstructor);

    const bool isLength = gfx::IsBuiltinName(strings, name, kLengthName);
    const bool isFound = GASObject_GetMemberRaw(self, strings, name, value);
    if (!isLength)
        return isFound;
    if (!isFound || value->type == gfx::kUnset)
        gfx::SetInteger(value, GASString_GetLength(&self->string));
    return true;
}
