// name: FixedString::FixedString_Format_141300050  // src: GUESS (confidence: medium) (clears the string and stores the formatted text)
// Zero-initialise a 0x21-byte record, copy qword[0] into [8], format a2 via "%lu" into it, return it.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141300050_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141300050_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineText;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141300050_a1) == 0x28, "Struct_141300050_a1 layout");
}

extern "C" void* bnet_impl_detail_FixedString_format(void* self, const char* fmt, unsigned int v, void*);  // 141301390
extern "C" char DAT_141ae7008[];

extern "C" __int64 sub_141300050(Struct_141300050_a1* self, unsigned int number /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void* formatArgs /* src: GUESS (medium) */) {
    try {
        *(uint64_t*)self = 0;
        self->end = 0;
        self->capacityEnd = 0;
        self->length = 0;
        self->inlineText = 0;
        self->end = *(uint64_t*)self;
        bnet_impl_detail_FixedString_format(self, DAT_141ae7008, number, formatArgs);
    } catch (...) {
        throw;
    }
    return (__int64)self;
}
