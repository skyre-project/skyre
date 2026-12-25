// name: Delete  // src: GUESS (confidence: medium) (destroys the only member with a destructor, at +10, then frees the object)
// Deletes an object whose only member with a destructor is at 0x10.
#include "bnet_containers.h"

namespace {
// Struct_1413c4e50_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c4e50_object {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413c4e50_object) == 0x18, "Struct_1413c4e50_object layout");
}

extern "C" void bnet_FixedVector_dtor_c51d0(void* member);  // 1413c51d0

extern "C" void sub_1413c4e50(Struct_1413c4e50_object* object) {
    if (!object)
        return;
    bnet_FixedVector_dtor_c51d0(&object->unk10);
    bnet::Free(object);
}
