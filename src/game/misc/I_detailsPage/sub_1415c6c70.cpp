// name: I_detailsPage::InitChildWithDefaults  // src: GUESS (confidence: low) (loads global 16-byte constant, passes its address to child vfunc +0x40; purpose unclear)
// sub_1415c6c70: forwards a 16-byte constant from DAT_141b5c4e0 to vfunc +0x40 of this->[0xd8].
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415c6c70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c6c70_self {
    unsigned char _pad_0[0xD8];
    void* childElement;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c6c70_self) == 0xE0, "Struct_1415c6c70_self layout");
}

extern "C" char DAT_141b5c4e0[];

extern "C" long long sub_1415c6c70(Struct_1415c6c70_self* self /* src: GUESS (high) */) {
    void* child = self->childElement;  // src: GUESS (medium) (object stored at +0xd8, used as call receiver)
    __m128i constant = *(const __m128i*)kVec4_65_150_1940_350;  // src: GUESS (medium) (16-byte global copied by value)
    return (*(long long (**)(void*, __m128i*))(*(char**)child + 0x40))(child, &constant);
}
