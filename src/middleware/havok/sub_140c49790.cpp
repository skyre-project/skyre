#include "global_names.h"
// name: hkxMeshUserChannelInfo_getVtable  // src: EXE (hkTypeInfo record 143272b40 "hkxMeshUserChannelInfo": its vtable comes from this function)
// sub_140c49790 -- Havok class "get vtable" helper (generated from the retail asm by boothost/genvt2.py): builds a
// finish-loading temporary of the class on the stack (member ctors sub_140aa77c0(member, 0), a no-op) and
// returns its vptr 0x141a15ad0; used by the class registration initialiser.
extern "C" char DAT_141a15ad0[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" void* sub_140c49790() {
    char t[0x58];  // retail stack frame
    hkStringPtr_ctor_a77c0(&t[0x40], 0);
    hkStringPtr_ctor_a77c0(&t[0x48], 0);
    return hkxMesh_UserChannelInfo_vftable;
}
