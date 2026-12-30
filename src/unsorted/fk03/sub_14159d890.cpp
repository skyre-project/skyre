// name: `anonymous namespace'::Win32FileType::seek  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of NiBinaryStream; the name our header has for it from CommonLib; LE: Seek)
// Updates or accumulates offset +0xbe0 and mirrors the value to +0x170.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14159d890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159d890_self {
    unsigned char _pad_0[0x170];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0xA6C];
    unsigned int total;  // BE0  src: GUESS (low)
    unsigned char _pad_BE4[0x4];
};
static_assert(sizeof(Struct_14159d890_self) == 0xBE8, "Struct_14159d890_self layout");
}

extern "C" uint32_t DAT_141a41400;
extern "C" uint32_t DAT_141a41404;

extern "C" void sub_14159d890(Struct_14159d890_self* self, uint32_t val) {
    if (kInt32_1 == kInt32_0) {
        self->total = val;
        self->unk170 = val;
    } else {
        self->total += val;
        self->unk170 = self->total;
    }
}
