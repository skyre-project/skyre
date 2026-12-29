// name: hkxTextureInplace_finishLoadedObject  // src: EXE (hkTypeInfo record 143272740 "hkxTextureInplace": finish function)
// Constructs hkxTextureInplace at a (vptr store, then two member-init calls forwarding d).
#include "types/hkxTextureInplace.h"
#include <windows.h>
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a157d8[];
extern "C" char* sub_140c47510(hkxTextureInplace* a, int d) {
    if (!a) return 0;
    *(char**)a = hkxTextureInplace_vftable;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&a->name, d);
    return ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&a->originalFilename, d);
}
