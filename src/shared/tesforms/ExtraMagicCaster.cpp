// ExtraMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMagicCaster.h
#include "types/ExtraMagicCaster.h"
#include "global_names.h"  // global names
struct MagicCaster;

namespace {
// Struct_1405d97d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d97d0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char magicCaster[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d97d0_self) == 0x18, "Struct_1405d97d0_self layout");
}
extern "C" void MagicCaster_dtor_ca050(MagicCaster* p);  // 1405ca050
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_1405d97d0  name: ExtraMagicCaster::~ExtraMagicCaster  // src: COMMONLIB (vtable slot 0x0: ~ExtraMagicCaster() override)
ExtraMagicCaster* ExtraMagicCaster::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d97d0);
    Struct_1405d97d0_self* self = (Struct_1405d97d0_self*)this;  // src: GUESS (high) (object the dtor operates on)
    MagicCaster_dtor_ca050((MagicCaster*)&self->magicCaster);
    self->vtbl = BSExtraData_vftable;
    if ((flags & 1) != 0)  // bit 0 set: free the object (size 0x58)
        operator_delete_sized(self, 0x58);
    return (ExtraMagicCaster*)self;
}
