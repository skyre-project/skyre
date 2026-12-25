// name: Setting_bAlwaysSaveAllInfo_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c7970 is the setting "bAlwaysSaveAllInfo:Animation")
// sub_1417b0cf0: stores SettingT<INISettingCollection> vftable into DAT_1420c7970, calls vfunc+0x10 on sub_14019d780() result with &DAT_1420c7970, then sub_140fc2320(&DAT_1420c7970).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420c7970;

extern "C" void sub_1417b0cf0(void) {
  try {
    DAT_1420c7970 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420c7970);
    ((Setting*)&DAT_1420c7970)->Destroy();
  } catch (...) {
    throw;
  }
}
