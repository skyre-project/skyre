// name: JsonText::FromDouble  // src: GUESS (confidence: high) (Zero-init a 0x21-byte object, format a double via bnet::_impl::_detail::FixedString<>::format with "%f", return this)
// Zero-init a 0x21-byte object, format a double via sub_141301390 with "%f", return this.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141300100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300100_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300100_a1) == 0x28, "Struct_141300100_a1 layout");
}
extern "C" void bnet_impl_detail_FixedString_format(void* p, const char* fmt, unsigned long long bits, void*);  // 141301390
extern "C" char DAT_141b59bf0[];
extern "C" void* sub_141300100(Struct_141300100_a1* self /* src: GUESS (medium) */, double value /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* formatArgs /* src: GUESS (medium) */) {
    unsigned long long bits;
    memcpy(&bits, &value, 8);
    try {
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->unk08 = self->unk00;
        bnet_impl_detail_FixedString_format(self, str_F, bits, formatArgs);
    } catch (...) {
        throw;
    }
    return self;
}
