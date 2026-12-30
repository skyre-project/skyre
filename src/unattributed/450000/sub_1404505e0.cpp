// name: ScopedTaggedHandle::~ScopedTaggedHandle  // src: GUESS (confidence: low) (resets vtable, runs a member-cleanup call on self+1, then restores base vtable; destructor shape)
#include <stdint.h>

namespace {
// Struct_1404505e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404505e0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404505e0_self) == 0x10, "Struct_1404505e0_self layout");
}

extern "C" char DAT_1418c4700[];
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418c5518[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

// Clears the low 2 bits of the second slot, then sets the first slot to the DAT_1418c4700 vtable before calling sub_140eb1100 and finishing with DAT_1418c5518.
extern "C" void** sub_1404505e0(Struct_1404505e0_self* self /* src: GUESS (medium) */) {
    self->name = (void*)((uintptr_t)self->name & ~(uintptr_t)3);
    self->vtbl = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release(&self->name);
    self->vtbl = IPackageData_vftable;
    return (void**)IPackageData_vftable;
}
