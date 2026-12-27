// UseWeaponActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UseWeaponActorPackageData.h
#include "types/UseWeaponActorPackageData.h"
#include "global_names.h"  // global names
struct ActorPackageData;
extern "C" char DAT_1418d5d88[];
extern "C" void ActorPackageData_dtor(ActorPackageData* base /* src: GUESS (low) */);  // 1406e0fe0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404a22b0  name: UseWeaponActorPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GUseWeaponActorPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of UseWeaponActorPackageData)
// UseWeaponActorPackageData ctor: set vtable, call base init, optionally free (size 0x10).
UseWeaponActorPackageData* UseWeaponActorPackageData::DeletingDtor(unsigned int freeFlag /* src: GUESS (low) */) {
    SKD_FN(1404a22b0);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = UseWeaponActorPackageData_vftable;
    ActorPackageData_dtor((ActorPackageData*)self);  // src: GUESS (low)
    // scalar deleting: free the 0x10-byte object only when bit 0 is set
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x10);
    return (UseWeaponActorPackageData*)self;  // src: GUESS (low)
}
