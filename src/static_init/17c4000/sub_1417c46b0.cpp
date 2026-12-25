// name: Setting_bSAONormalMap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8848 is the setting "bSAONormalMap:Display")
// sub_1417c46b0: store SettingT<INISettingCollection> vftable into global, call virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8848;

extern "C" void sub_1417c46b0() {
  try {
    DAT_1420d8848 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8848);
    ((Setting*)&DAT_1420d8848)->Destroy();
  } catch (...) {
    throw;
  }
}
