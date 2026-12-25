// name: SetStringFromCStr  // src: GUESS (confidence: low) (computes strlen of src, then assigns it into the string member at self+0x20 via a helper)
// Assigns a null-terminated C-string to the string member at offset +0x20.
#include <stddef.h>

namespace {
// Struct_1415bda30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bda30_self {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_1415bda30_self) == 0x28, "Struct_1415bda30_self layout");
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" long long* sub_1415bda30(Struct_1415bda30_self* self, const char* src) {
    unsigned long long len = -1;
    do {
        ++len;
    } while (src[len] != 0);
    return std_string_assign_0d1b0(&self->unk20, src, len);
}
