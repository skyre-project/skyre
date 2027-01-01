// IMovementSetSprinting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementSetSprinting.h
#include "static_fixed_name.h"
#include "types/IMovementSetSprinting.h"
#include "global_names.h"  // global names
extern "C" char DAT_141930b28[];
extern "C" void IMovementInterface_dtor_15fa0(void* a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14324f0d0;
extern "C" char DAT_14324f0c8[];
extern "C" void dtor_14179da70(void);

// sub_1407a63f0  name: IMovementSetSprinting::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementSetSprinting@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementSetSprinting)
// IMovementSetSprinting ctor: set vptr, call base ctor, optional sized delete when (flags & 1).
IMovementSetSprinting* IMovementSetSprinting::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a63f0);
    *((void**)this) = IMovementSetSprinting_vftable;
    IMovementInterface_dtor_15fa0(this);  // src: GUESS (low)
    // bit 0 requests the sized delete path (flags & 1)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14079ad20  name: IMovementSetSprinting::QClassType  // src: LE_MAP (?QClassType@IMovementSetSprinting@@SAABVBSFixedString@@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
void* IMovementSetSprinting::QClassType() {
    SKD_FN(14079ad20);
    static StaticFixedName name("IMovementSetSprinting");
    return (void*)&name;
}
