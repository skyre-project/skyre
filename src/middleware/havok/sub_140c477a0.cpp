// name: hkxMeshUserChannelInfo_finishLoadedObject  // src: EXE (hkTypeInfo record 143272b40 "hkxMeshUserChannelInfo": finish function)
// UserChannelInfo-style init: set vtable, init sub-objects at +0x20 and +0x28, return last result.
#include "types/hkxMesh__UserChannelInfo.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a15ad0[];

extern "C" char* sub_140c477a0(hkxMesh__UserChannelInfo* p, unsigned int v) {
    if (p) {
        *(void**)p = DAT_141a15ad0;
        hkStringPtr_ctor_a77c0((char*)&p->name);
        return ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&p->className, v);
    }
    return 0;
}
