// name: JsonText::FromUInt64  // src: GUESS (confidence: high) (zero-init a 0x21-byte record, copy [0] to [8], call bnet::_impl::_detail::FixedString<>::format(this, fmt, a2), return this)
// sub_1413003d0: zero-init a 0x21-byte record, copy [0] to [8], call sub_141301390(this, fmt, a2), return this.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413003d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413003d0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413003d0_a1) == 0x28, "Struct_1413003d0_a1 layout");
}

extern "C" void bnet_impl_detail_FixedString_format(void* self, const char* fmt, ...);  // 141301390
extern "C" char DAT_141ae700c[];

extern "C" void* sub_1413003d0(Struct_1413003d0_a1* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (low) */) {
    try {
        unsigned long long* p = (unsigned long long*)self;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        *(unsigned char*)&self->unk20 = 0;
        p[1] = p[0];
        bnet_impl_detail_FixedString_format(self, str_64u_2, key);
    } catch (...) {
        throw;
    }
    return self;
}
