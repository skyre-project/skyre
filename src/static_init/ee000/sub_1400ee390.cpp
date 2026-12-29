// name: hkbCharacterAddedInfo_InitTypeInfo  // src: GUESS (confidence: medium) (static init fills a type-info record: name strings, create/destroy fn pointers, size 0x80)
// sub_1400ee390: type-info record init (hkbCharacterAddedInfo), size 0x80
#include "global_names.h"  // global names
struct Opaque_1400ee390_r;
extern "C" void* hkbCharacterAddedInfo_getVtable();  // 1410d2430
extern "C" char* hkbCharacterAddedInfo_finishLoadedObject(char* characterAddedInfo, unsigned int finishFlag);  // 1410d0ee0
extern "C" void sub_1410d0f30(char* a);
extern "C" char str_141a95cb0[];
extern "C" char str_141a95cc8[];
extern "C" void* DAT_143339410;
extern "C" void* DAT_143339418;
extern "C" void* DAT_143339420;
extern "C" void* DAT_143339428;
extern "C" void* DAT_143339430;
extern "C" unsigned long long DAT_143339438;

extern "C" long long sub_1400ee390() {
    Opaque_1400ee390_r* r = (Opaque_1400ee390_r*)(hkbCharacterAddedInfo_getVtable());
    DAT_143339430 = r;
    hkbCharacterAddedInfoTypeInfo = (void*)str_hkbCharacterAddedInfo;
    DAT_143339418 = (void*)str_hkbCharacterAddedInfo_2;
    DAT_143339420 = (void*)hkbCharacterAddedInfo_finishLoadedObject;
    DAT_143339428 = (void*)sub_1410d0f30;
    DAT_143339438 = 0x80;
    return (long long)r;
}
