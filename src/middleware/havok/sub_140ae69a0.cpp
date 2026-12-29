// name: hkbNamedIntEventPayload_getVtable  // src: EXE (hkTypeInfo record 14325ca90 "hkbNamedIntEventPayload": its vtable comes from this function)
// sub_140ae69a0: builds a local hkbNamedIntEventPayload temp, calls sub_140aa77c0 on its payload, returns vftable address.
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_1419dd3f8[];
extern "C" char DAT_1419dd438[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140ae69a0() {
    struct Loc {
        void* vt;
        void* pad;
        char v1[24];
    } loc;
    loc.vt = hkbNamedEventPayload_vftable;
    hkStringPtr_ctor_a77c0(loc.v1);
    return (void**)hkbNamedIntEventPayload_vftable;
}
