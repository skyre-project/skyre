// name: hkMemoryResourceHandle::hkMemoryResourceHandle  // src: HAVOK_SDK (between matched neighbours of the same object 0.909; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryResourceHandle::hkMemoryResourceHandle(hkFinishLoadedObjectFlag))
// sub_140b32ba0: hkMemoryResourceHandle ctor -- sets vptr, inits member at +0x18, returns this.
#include "types/hkMemoryResourceHandle.h"
#include "global_names.h"
extern "C" char DAT_1419e6650[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkMemoryResourceHandle* sub_140b32ba0(hkMemoryResourceHandle* a) {
    *(void**)a = hkMemoryResourceHandle_vftable;
    hkStringPtr_ctor_a77c0((char*)&a->name);
    return a;
}
