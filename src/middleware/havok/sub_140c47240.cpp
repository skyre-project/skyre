// name: hkxNode_finishLoadedObject  // src: EXE (hkTypeInfo record 143272320 "hkxNode": finish function)
// sub_140c47240: hkxNode-style ctor, sets vtable and inits sub-objects at +0x20 and +0x60
#include "types/hkxNode.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a15528[];

extern "C" char* sub_140c47240(hkxNode* p, unsigned a2) {
    if (!p)
        return 0;
    *(void**)p = hkxNode_vftable;
    ((char* (*)(char*, unsigned))hkStringPtr_ctor_a77c0)((char*)&p->name, a2);
    return ((char* (*)(char*, unsigned))hkStringPtr_ctor_a77c0)((char*)&p->userProperties, a2);
}
