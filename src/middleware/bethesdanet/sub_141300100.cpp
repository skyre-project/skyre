// name: JsonText::FromDouble  // src: GUESS (confidence: high) (Zero-init a 0x21-byte object, format a double via bnet::_impl::_detail::FixedString<>::format with "%f", return this)
// Zero-init a 0x21-byte object, format a double via sub_141301390 with "%f", return this.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141300100_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is JsonText, field names from there)
struct Struct_141300100_a1 {
    unsigned long long text;           // 00
    unsigned long long length;           // 08
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char inlineBuffer;                // 20  src: GUESS (medium)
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
        self->text = 0;
        self->length = 0;
        self->capacityEnd = 0;
        self->textLength = 0;
        self->inlineBuffer = 0;
        self->length = self->text;
        bnet_impl_detail_FixedString_format(self, str_F, bits, formatArgs);
    } catch (...) {
        throw;
    }
    return self;
}
