// name: BGSPackageDataLocationWrapper::`vector deleting destructor'  // src: LE_MAP (??_EBGSPackageDataLocationWrapper@@W3AEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataLocationWrapper (+0x8))
// Adjuster thunk (-8) to sub_1404507e0
#include "types/BGSPackageDataLocationWrapper.h"
#include "skd_derived.h"

extern "C" BGSPackageDataLocationWrapper* sub_1404507bc(IPackageData* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSPackageDataLocationWrapper*)SKD_DERIVED(BGSPackageDataLocationWrapper, subobject)->DeletingDtor(deleteFlags);
}
