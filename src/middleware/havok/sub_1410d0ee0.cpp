// name: hkbCharacterAddedInfo_finishLoadedObject  // src: EXE (hkTypeInfo record 143339410 "hkbCharacterAddedInfo": finish function)
// hkbCharacterAddedInfo ctor: set vtable, init three sub-objects (+0x18,+0x20,+0x28) with edx passthrough.
#include "types/hkbCharacterAddedInfo.h"
#include "global_names.h"
extern "C" char DAT_141a95970[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_1410d0ee0(hkbCharacterAddedInfo* characterAddedInfo, unsigned int finishFlag /* src: GUESS (medium) */) {
    char* r;
    if (characterAddedInfo) {
        *(char**)characterAddedInfo = hkbCharacterAddedInfo_vftable;
        typedef char* (*Fn)(char*, unsigned int);
        Fn f = (Fn)hkStringPtr_ctor_a77c0;
        f((char*)&characterAddedInfo->instanceName, finishFlag);
        f((char*)&characterAddedInfo->templateName, finishFlag);
        return f((char*)&characterAddedInfo->fullPathToProject, finishFlag);
    }
    return r;
}
