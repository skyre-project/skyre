// name: BSBoneSwitchGeneratorBoneData::InitTypeInfo  // src: GUESS (confidence: medium) (fills six static slots with names, function pointers, getter, and size 0x40)
// sub_1400dc640 -- static-initializer: fills a 6-slot type-info record (BSBoneSwitchGeneratorBoneData):
// [0]=name str, [1]="!"-name str, [2],[3]=fn ptrs, [4]=getter(), [5]=size 0x40.
#include "global_names.h"  // global names
struct Opaque_1400dc640_r;
extern "C" void* BSBoneSwitchGeneratorBoneData_getVtable();  // 140bb01e0
extern "C" void sub_140bafc70(char* a);
extern "C" void sub_140bafc80(char* a);
extern "C" char DAT_141a015c8[];
extern "C" char str_141a01980[];
extern "C" void* DAT_143266610;
extern "C" void* DAT_1432665f0;
extern "C" void* DAT_1432665f8;
extern "C" void* DAT_143266600;
extern "C" void* DAT_143266608;
extern "C" unsigned long long DAT_143266618;

extern "C" void sub_1400dc640() {
  Opaque_1400dc640_r* r = (Opaque_1400dc640_r*)(BSBoneSwitchGeneratorBoneData_getVtable());
  BSBoneSwitchGeneratorBoneDataTypeInfo = str_BSBoneSwitchGeneratorBoneData;
  DAT_1432665f8 = str_BSBoneSwitchGeneratorBoneData_2;
  DAT_143266600 = (void*)sub_140bafc70;
  DAT_143266608 = (void*)sub_140bafc80;
  DAT_143266610 = r;
  DAT_143266618 = 0x40;
}
