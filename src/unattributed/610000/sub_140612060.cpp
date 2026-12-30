// name: ReleaseChildObject  // src: GUESS (confidence: low) (reads self+0x38, calls its vfunc slot 4 with a flag, then nulls the slot; looks like child teardown)
// sub_140612060: if this->+0x38 is set, call its vfunc[4](obj, obj!=this) and clear the slot.
#include <windows.h>

namespace {
// Struct_140612060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140612060_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140612060_self) == 0x40, "Struct_140612060_self layout");
}
extern "C" __int64 sub_140612060(Struct_140612060_self* self) {
    char* child = (char*)self->callable;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (low)
    if (child) {
        // vtable slot 4 (offset 0x20) takes a flag that is true when child is not self
        result = (*(__int64 (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
    return result;
}
