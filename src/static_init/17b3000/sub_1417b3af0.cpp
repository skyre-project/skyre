// name: Setting_iHWThread6_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1880 is the setting "iHWThread6:General")
// sub_1417b3af0: store SettingT<INISettingCollection> vtable in global, call getter, virtual slot +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d1880;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417b3af0() {
  try {
    DAT_1420d1880 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1880);
    ((Setting*)&DAT_1420d1880)->Destroy();
  } catch (...) {
    throw;
  }
}
