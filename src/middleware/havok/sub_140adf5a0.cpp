// name: hkbProjectStringData_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f9c0 "hkbProjectStringData": finish function)
#include "types/hkbProjectStringData.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419dd5e8[];
// ctor-style init of hkbProjectStringData: vtable + 4 string fields (edx passed through) + 1 field
extern "C" char* sub_140adf5a0(hkbProjectStringData* projectStringData, unsigned int finishFlag /* src: GUESS (medium) */) {
    if (!projectStringData)
        return 0;
    *(char**)projectStringData = hkbProjectStringData_vftable;
    typedef char* (*F2)(char*, unsigned int);
    F2 f = (F2)hkStringPtr_ctor_a77c0;
    f((char*)&projectStringData->animationPath, finishFlag);
    f((char*)&projectStringData->behaviorPath, finishFlag);
    f((char*)&projectStringData->characterPath, finishFlag);
    f((char*)&projectStringData->fullPathToSource, finishFlag);
    return hkStringPtr_ctor_a76c0((char*)&projectStringData->rootPath);
}
