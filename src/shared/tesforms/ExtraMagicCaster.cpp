// ExtraMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMagicCaster.h
#include "types/ExtraMagicCaster.h"
#include "global_names.h"  // global names
struct MagicCaster;

extern "C" void MagicCaster_dtor_ca050(MagicCaster* p);  // 1405ca050
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_1405d97d0  name: ExtraMagicCaster::~ExtraMagicCaster  // src: COMMONLIB (vtable slot 0x0: ~ExtraMagicCaster() override)
ExtraMagicCaster* ExtraMagicCaster::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d97d0);
    MagicCaster_dtor_ca050(&static_cast<MagicCaster&>(*this));
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)  // bit 0 set: free the object (size 0x58)
        operator_delete_sized(this, 0x58);
    return this;
}
