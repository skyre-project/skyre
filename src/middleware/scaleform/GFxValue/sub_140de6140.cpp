// name: GASColorMatrixFilterObject::SetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.631, 1 matched callees agree; declared bool GASColorMatrixFilterObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// Sets a member of ActionScript's ColorMatrixFilter. Its "matrix" is an array of four rows with five numbers: four factors, and a number to
// add.
#include <string.h>
#include "gfx_array_object.h"
#include "gfx_environment.h"

namespace {
struct FilterInterface {  // the GASObjectInterface part of GASColorMatrixFilterObject
    char unk00[0x94];                   // 00
    float matrix[20];                   // 94  the factors of the four rows, and after them what is added
};
static_assert(offsetof(FilterInterface, matrix) == 0x94, "GASColorMatrixFilterObject layout");

// Where the numbers of the array belong in the matrix.
constexpr unsigned kPlaces[20] = {
    0,
    1,
    2,
    3,
    16,
    4,
    5,
    6,
    7,
    17,
    8,
    9,
    10,
    11,
    18,
    12,
    13,
    14,
    15,
    19,
};
}  // namespace

extern "C" bool GASObject_SetMember(FilterInterface* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, const gfx::Value* value,
                                    const unsigned char* flags);  // GASObject::SetMember
extern "C" void* GASValue_ToObject(const gfx::Value* value, gfx::Environment* environment);  // 140d0e3b0: GASValue::ToObject
extern "C" void* GASGlobalContext_GetPrototype(void* globalContext, int number);  // 140d27de0: GASGlobalContext::GetPrototype

static __forceinline bool IsInstanceOf(char* object, gfx::Environment* environment, void* prototype) {
    char* objectInterface = object + gfx::kInterfaceOffset;
    using Function = bool (*)(char*, gfx::Environment*, void*, bool isInherited);
    return (*(Function*)(*(char**)objectInterface + 0x90))(objectInterface, environment, prototype, true);
}

extern "C" bool sub_140de6140(FilterInterface* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, const gfx::Value* value,
                              const unsigned char* flags) {
    constexpr int kArrayPrototype = 2;
    if (strcmp((*name)->text, "matrix") != 0)
        return GASObject_SetMember(self, environment, name, value, flags);
    auto* array = (gfx::ArrayObject*)GASValue_ToObject(value, environment);
    if (!array || !IsInstanceOf((char*)array, environment, GASGlobalContext_GetPrototype(environment->strings.globalContext, kArrayPrototype)))
        return true;
    for (int i = 0; i < (int)array->elements.size; ++i) {
        const gfx::Value* element = ((gfx::Value**)array->elements.items)[i];
        self->matrix[kPlaces[i]] = GASValue_ToNumber(element, environment);
    }
    return true;
}
