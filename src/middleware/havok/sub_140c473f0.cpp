// name: hkxMaterialShader_finishLoadedObject  // src: EXE (hkTypeInfo record 1432725c0 "hkxMaterialShader": finish function)
// sub_140c473f0: hkxMaterialShader-style ctor; sets vptr and inits 4 subobjects (+0x10,+0x20,+0x28,+0x30) passing v through.
#include "types/hkxMaterialShader.h"
#include "global_names.h"
extern "C" char DAT_141a156e8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_140c473f0(hkxMaterialShader* p, unsigned int v) {
    if (!p)
        return (char*)p;
    *(void**)p = hkxMaterialShader_vftable;
    ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&p->name, v);
    ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&p->vertexEntryName, v);
    ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&p->geomEntryName, v);
    return ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&p->pixelEntryName, v);
}
