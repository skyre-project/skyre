// name: Setting_bForceAutoVanityMode_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba400 is the setting "bForceAutoVanityMode:Camera")
// sub_1417a3b40: init DAT_1420ba400 with SettingT<INISettingCollection> vtable, call getter, virtual slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420ba400;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417a3b40() {
  try {
    DAT_1420ba400 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba400);
    ((Setting*)&DAT_1420ba400)->Destroy();
  } catch (...) {
    throw;
  }
}
