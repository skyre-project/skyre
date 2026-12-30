// name: std::exception::exception_Copy  // src: GUESS (confidence: medium) (copies the text by __std_exception_copy and sets the vtable)
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1413906e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413906e0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char message[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413906e0_a2) == 0x10, "Struct_1413906e0_a2 layout");
}

namespace {
// Struct_1413906e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413906e0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* message;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1413906e0_self) == 0x18, "Struct_1413906e0_self layout");
}

extern "C" char DAT_1419b5980[];
extern "C" char DAT_141b003b0[];
extern "C" void crt_std_exception_copy(void* src, void* dst);  // 1415a9840

extern "C" void* sub_1413906e0(Struct_1413906e0_self* a1, Struct_1413906e0_a2* source /* src: GUESS (medium) */) {
    Struct_1413906e0_self* self = a1;
    self->vtbl = std_exception_vftable;
    self->message = 0;
    self->unk10 = 0;
    crt_std_exception_copy(&source->message, &self->message);
    self->vtbl = DAT_141b003b0;
    return self;
}
