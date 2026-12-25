// name: Setting_bRegisterAllVDBViewers_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d21e8 is the setting "bRegisterAllVDBViewers:HAVOK")
// sub_1417b4f20: store SettingT<INISettingCollection> vftable into global, call getter, vcall slot +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d21e8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4f20() {
  try {
    DAT_1420d21e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d21e8);
    ((Setting*)&DAT_1420d21e8)->Destroy();
  } catch (...) {
    throw;
  }
}
