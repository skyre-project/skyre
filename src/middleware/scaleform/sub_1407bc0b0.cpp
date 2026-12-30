// name: GuardPackageData::~GuardPackageData  // src: FNV_XBOX_PDB (vtable slot 0x0 of GuardPackageData, by order between named slots)
#include "types/GuardPackageData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418d5730[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_1407bc0b0(GuardPackageData* self, char freeFlag /* src: GUESS (high) */) {
    *((void**)self) = TESPackageData_vftable;
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return ((void**)self);
}
