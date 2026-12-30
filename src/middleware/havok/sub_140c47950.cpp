// name: hkxScene_finishLoadedObject  // src: EXE (hkTypeInfo record 143272e30 "hkxScene": finish function)
// sub_140c47950: hkxScene ctor-style init: set vtable, init two subobjects at +0x10/+0x18
#include "types/hkxScene.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_141a15ca8[];

typedef char* (*Fn2)(char*, int);

extern "C" char* sub_140c47950(hkxScene* scene /* src: GUESS (medium) */, int a2) {
    if (scene) {
        *(void**)scene = hkxScene_vftable;
        ((Fn2)hkStringPtr_ctor_a77c0)((char*)&scene->modeller, a2);
        return ((Fn2)hkStringPtr_ctor_a77c0)((char*)&scene->asset, a2);
    }
    return 0;
}
