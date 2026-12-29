// name: hkxTextureFile_finishLoadedObject  // src: EXE (hkTypeInfo record 1432726c0 "hkxTextureFile": finish function)
// sub_140c474a0: hkxTextureFile ctor-style init; sets vftable and inits three sub-objects at +0x10/+0x18/+0x20.
#include "types/hkxTextureFile.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a15798[];

extern "C" char* sub_140c474a0(hkxTextureFile* a1, int flag) {
    (void)flag;
    if (a1) {
        *(void**)a1 = hkxTextureFile_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->filename);
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        return hkStringPtr_ctor_a77c0((char*)&a1->originalFilename);
    }
    return (char*)a1;
}
