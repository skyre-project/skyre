// name: BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,kPackageDataRefTypeName,0>::~BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>,kPackageDataRefTypeName,0>  // src: FO4_PDB (order: BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,kPackageDataRefTypeName,0>::~BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,kPackageDataRefTypeName,0>; same size, no other candidate close, 2 direct neighbours paired; FO4 size 71, here 71)

namespace {
// Struct_140450550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140450550_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    unsigned long long name;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140450550_self) == 0x18, "Struct_140450550_self layout");
}
extern "C" char DAT_1418c4ab0[];
extern "C" char DAT_1418c4b18[];
extern "C" char DAT_1418c5518[];
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418c5588[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

// BGSNamedPackageData<IAITarget> ctor: clear low tag bits at +0x10, set vptrs, call base init on +0x10
extern "C" void** sub_140450550(Struct_140450550_self* self /* src: GUESS (high) */) {
    // low two bits of the qword at +0x10 are tag bits; cleared before base init
    self->name &= ~3ULL;
    // first vtable is the base-class vptr, second is the intermediate one
    self->vtbl = BGSNamedPackageData_IAITarget_vftable;
    self->unk08 = BGSNamedPackageData_IAITarget_vftable_IPackageData;
    BSFixedString_Release(&self->name);
    // final vptrs for the most-derived class
    self->unk08 = IPackageData_vftable;
    self->vtbl = IAIWorldLocationHandle_vftable;
    return (void**)IAIWorldLocationHandle_vftable;
}
