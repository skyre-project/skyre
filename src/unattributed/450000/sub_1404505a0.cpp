// name: BSNamedObject_Dtor  // src: GUESS (confidence: low) (sets vtable twice, releases BSFixedString at self+8, returns self; destructor shape)
#include "global_names.h"  // global names

namespace {
// Struct_1404505a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404505a0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long name;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404505a0_self) == 0x10, "Struct_1404505a0_self layout");
}
extern "C" char DAT_1418c4700[];
extern "C" char DAT_1418c5518[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor

extern "C" void** sub_1404505a0(Struct_1404505a0_self* self /* src: GUESS (medium) */) {
    self->name &= 0xFFFFFFFFFFFFFFFCull;  // clear the low 2 flag bits of the word at self+8
    self->vtbl = BGSNamedPackageData_IPackageData_vftable;
    BSFixedString_Release(&self->name);  // retail 0x1404505b8: rcx = self+8 (the name string)
    self->vtbl = IPackageData_vftable;
    return (void**)IPackageData_vftable;
}
