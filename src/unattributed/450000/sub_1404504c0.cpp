// name: BGSNamedPackageData::BGSNamedPackageData  // src: GUESS (confidence: low) (sets base vtable then final vtable, initializes self[1] flag bits, calls base init on self+1)
// sub_1404504c0: BGSNamedPackageData ctor tail -> IPackageData vtable; clears low bits of slot 1.

namespace {
// Struct_1404504c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404504c0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404504c0_self) == 0x10, "Struct_1404504c0_self layout");
}
extern "C" char DAT_1418c4700[];
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418c5518[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void** sub_1404504c0(Struct_1404504c0_self* self /* src: GUESS (high) */) {
    // clear the low flag bits in the second field
    self->name = (void*)((unsigned long long)self->name & ~3ULL);
    // first vtable: base class stage
    self->vtbl = BGSNamedPackageData_IPackageData_vftable;
    // base stage releases the BSFixedString at self+1 (sub_140eb1100 = BSFixedString::Release)
    BSFixedString_Release(&self->name);
    // final vtable for this class
    self->vtbl = IPackageData_vftable;
    return (void**)IPackageData_vftable;
}
