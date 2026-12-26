// name: StructArrayImplementation::Object::isValid  // src: LE_MAP (?isValid@Object@StructArrayImplementation@@UEBAIH@Z in StructArrayImplementation::Object; matched by vtable slot 0x6)
// sub_140c61a20: reports whether an index is below the element count of the array the object holds.
#include "types/StructArrayImplementation.h"
#include "types/StructArrayImplementation__Object.h"

namespace {
// Struct_140c61a20_array: the array record the object points to; only the count is used here; src: SHAPE (a view, class not known)
struct Struct_140c61a20_array {
    unsigned char _pad_0[0x18];
    int count;  // 18
};
static_assert(sizeof(Struct_140c61a20_array) == 0x1C, "Struct_140c61a20_array layout");

// Struct_140c61a20_object: the object whose array is checked; only the array pointer is used here; src: SHAPE (a view, class not known)
struct Struct_140c61a20_object {
    unsigned char _pad_0[0x10];
    Struct_140c61a20_array* array;  // 10
};
static_assert(sizeof(Struct_140c61a20_object) == 0x18, "Struct_140c61a20_object layout");
}

extern "C" int sub_140c61a20(StructArrayImplementation__Object* self /* src: GUESS (high) */, int index /* src: GUESS (high) */) {
    return index < self->impl->memberDataSize;
}
