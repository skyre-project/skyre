// name: GASArrayObject::SetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.760, 2 matched callees agree; declared bool GASArrayObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// Stores a member of an Array. If the name is a number, it is an element of the array, which grows as needed. "length" changes the size.
#include "gfx_array_object.h"
#include "gfx_environment.h"

extern "C" int crt_atoi_a98be(const char* text);  // 1415a98be: atoi
extern "C" void GASValue_assign(gfx::Value* value, const gfx::Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GASArrayObject_Resize(gfx::ArrayObject* self, int size);  // 140d6d6a0: GASArrayObject::Resize
extern "C" bool GASObject_SetMember(void* objectInterface, gfx::Environment* environment, gfx::ActionStringNode* const* name, const gfx::Value* value,
                                    const unsigned char* propertyFlags);  // GASObject::SetMember

static __forceinline bool IsNumber(const char* text) {
    for (; *text; ++text) {
        if (*text < '0' || *text > '9')
            return false;
    }
    return true;
}

static __forceinline gfx::Value* CreateValue(const gfx::StringContext* strings) {
    auto* value = (gfx::Value*)gfx::AllocateObject(strings, sizeof(gfx::Value));
    if (value)
        value->type = gfx::kUndefined;
    return value;
}

extern "C" bool sub_140d6d9a0(char* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, const gfx::Value* value,
                              const unsigned char* propertyFlags) {
    constexpr size_t kLengthName = 0x4F0;
    auto* array = (gfx::ArrayObject*)(self - gfx::kInterfaceOffset);
    if (gfx::IsBuiltinName(&environment->strings, name, kLengthName)) {
        const int size = (int)GASValue_ToNumber(value, nullptr);
        GASArrayObject_Resize(array, size < 0 ? 0 : size);
        array->hasOwnLength = true;
        return GASObject_SetMember(self, environment, name, value, propertyFlags);
    }

    const int index = IsNumber((*name)->text) ? crt_atoi_a98be((*name)->text) : -1;
    if (index < 0)
        return GASObject_SetMember(self, environment, name, value, propertyFlags);
    array->hasOwnLength = false;
    if (index >= (int)array->elements.size)
        GASArrayObject_Resize(array, index + 1);
    if (!((gfx::Value**)array->elements.items)[index]) {
        gfx::Value* element = CreateValue(&environment->strings);
        ((gfx::Value**)array->elements.items)[index] = element;
    }
    GASValue_assign(((gfx::Value**)array->elements.items)[index], value);
    return true;
}
