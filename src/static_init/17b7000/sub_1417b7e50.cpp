// name: Setting_uiDefaultNumSearchResults_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4fd8 is the setting "uiDefaultNumSearchResults:Bethesda.net")
// sub_1417b7e50: stores SettingT<INISettingCollection> vtable into DAT_1420d4fd8, calls singleton getter, vcall slot 0x10 with the global's address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d4fd8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417b7e50(void) {
  try {
    DAT_1420d4fd8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4fd8);
    ((Setting*)&DAT_1420d4fd8)->Destroy();
  } catch (...) {
    throw;
  }
}
