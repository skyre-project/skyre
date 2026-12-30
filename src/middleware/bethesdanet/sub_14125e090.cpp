// name: BSPlatform::BSUserContent::GetScreenshot  // src: GUESS (confidence: low) (the counted element of an index in the array at +0x228, or an empty pointer)
#include <stdint.h>

namespace {
// Struct_14125e090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e090_self {
    unsigned char _pad_0[0x228];
    char* entries;  // 228  src: GUESS (medium)
    unsigned char _pad_230[0x8];
    unsigned int entryCount;  // 238  src: GUESS (medium)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_14125e090_self) == 0x240, "Struct_14125e090_self layout");
}

extern "C" void std_shared_ptr_assign_6f5a0(void* dst, void* src);  // 14126f5a0

extern "C" void* sub_14125e090(Struct_14125e090_self* self, uint64_t* out, unsigned int idx) {
    out[0] = 0;
    out[1] = 0;
    if (idx < self->entryCount)
        std_shared_ptr_assign_6f5a0(out, self->entries + 0x10ULL * idx);
    return out;
}
