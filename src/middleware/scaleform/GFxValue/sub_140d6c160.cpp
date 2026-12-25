// name: GASPrototype<GASArrayObject,GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (slot 11 of GASPrototype<GASArrayObject,GASEnvironment>'s vtable 141a2c7a8 in the GFx 3.3.94 library)
// Reads a member of the prototype of ActionScript's Array: one of its constructors, an element, the length or any other member.
#include "gfx_array_object.h"
#include "gfx_character.h"
#include "gfx_value_set.h"

extern "C" int crt_atoi_a98be(const char* text);  // 1415a98be: atoi

// The index that a name stands for, -1 if it is no number. An empty name is 0.
static __forceinline int IndexOfName(const char* name) {
    for (const char* digit = name; *digit; ++digit) {
        if (*digit < '0' || *digit > '9')
            return -1;
    }
    return crt_atoi_a98be(name);
}

extern "C" bool sub_140d6c160(char* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kPrototypePart = 0x98;  // in the object
    constexpr size_t kLengthName = 0x4F0;
    auto* array = (gfx::ArrayObject*)(self - gfx::kInterfaceOffset);
    const bool isBuiltinConstructor = gfx::IsBuiltinName(strings, name, gfx::kBuiltinConstructorName);
    if (isBuiltinConstructor || gfx::IsBuiltinName(strings, name, gfx::kConstructorName))
        return GASPrototypeBase_GetMemberRawConstructor((char*)array + kPrototypePart, array, strings, name, value, isBuiltinConstructor);

    const int index = IndexOfName((*name)->text);
    if (index >= 0) {
        const gfx::Value* element = index < (int)array->elements.size ? ((const gfx::Value* const*)array->elements.items)[index] : nullptr;
        if (element)
            GASValue_assign(value, element);
        else
            gfx::SetUndefined(value);
        return true;
    }
    if (gfx::IsBuiltinName(strings, name, kLengthName) && (!array->hasOwnLength || array->elements.size != 0)) {
        gfx::SetInteger(value, array->elements.size);
        array->hasOwnLength = false;
        return true;
    }
    return GASObject_GetMemberRaw(self, strings, name, value);
}
