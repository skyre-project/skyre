// name: fk09Object::fk09Object  // src: GUESS (confidence: low) (writes vtable at self, stores a2 at +0x08, copies 16 bytes from a3 into +0x18/+0x20, returns self; c)
// sub_140d70550: initializes object with vtable vtbl_141a2cfe0 and fields at +0x08, +0x10, +0x18, +0x20.
#include "types/GStrFormatter.h"
#include <stdint.h>

namespace {
// Struct_140d70550_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d70550_self {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70550_self) == 0x8, "Struct_140d70550_self layout");
}

// Opaque_140d70550_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d70550_a2;

namespace {
// Struct_140d70550_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d70550_a3 {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d70550_a3) == 0x10, "Struct_140d70550_a3 layout");
}

extern "C" char vtbl_141a2cfe0[];

extern "C" GStrFormatter* sub_140d70550(GStrFormatter* self, Opaque_140d70550_a2* parent /* src: GUESS (medium) */, const Struct_140d70550_a3* text /* src: GUESS (low) */) {
    self->pParentFmt = parent;
    (((Struct_140d70550_self*)self)->vtbl) = vtbl_141a2cfe0;
    self->IsConverted = 0;
    *(unsigned long long*)&self->Value_pStr = text->text;
    self->Value_Size = text->length;
    return self;
}
