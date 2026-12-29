#include "global_names.h"
// name: hkpFastMeshShape_getVtable  // src: EXE (hkTypeInfo record 1432714a0 "hkpFastMeshShape": its vtable comes from this function)
extern "C" void hkpMeshShape_ctor_567d0(void* buf, int flag);  // 140c567d0
extern "C" char DAT_141a10cf0[];

extern "C" void** sub_140c2ccb0() {
    char buf[136];
    hkpMeshShape_ctor_567d0(buf, 0);
    return (void**)hkpFastMeshShape_vftable;
}
