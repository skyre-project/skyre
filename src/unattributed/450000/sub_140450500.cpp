// name: BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::~BGSNamedPackageData<IPackageDataAIWorldLocationHandle>  // src: FO4_PDB (BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::~BGSNamedPackageData<IPackageDataAIWorldLocationHandle>, Diaphora partial match (Local affinity, ratio 0.767), agrees with candidate rank 1)

#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
// Struct_140450500_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140450500_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* name;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140450500_self) == 0x18, "Struct_140450500_self layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_1418c4d48[];
extern "C" char DAT_1418c4d70[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c5588[];

// BGSNamedPackageData<IPackageDataAIWorldLocationHandle> ctor: vptrs, clear low tag bits, base init
extern "C" void** sub_140450500(Struct_140450500_self* self /* src: GUESS (high) */) {
    // low two bits of the handle slot at self[2] are tag flags; clear them
    *(unsigned long long*)&self->name &= 0xFFFFFFFFFFFFFFFCull;
    self->vtbl = BGSNamedPackageData_IPackageDataAIWorldLocationHandle_vftable;
    self->unk08 = BGSNamedPackageData_IPackageDataAIWorldLocationHandle_vftable_IPackageData;
    BSFixedString_Release(&self->name);
    self->unk08 = IPackageData_vftable;
    self->vtbl = IAIWorldLocationHandle_vftable;
    return (void**)IAIWorldLocationHandle_vftable;
}
