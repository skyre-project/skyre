// ExtraFlags: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFlags.h
#include "types/ExtraFlags.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c970  name: ExtraFlags::~ExtraFlags  // src: COMMONLIB (vtable slot 0x0: ~ExtraFlags() override)
// BSExtraData scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
void* ExtraFlags::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c970);
    ExtraFlags* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of flags requests freeing the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
