// name: Setting_fLowHealthIModInterval_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7658 is the setting "fLowHealthIModInterval:Display")
// sub_14179c160: installs INISettingCollection vtable into global, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7658;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c160() {
  try {
    DAT_1420b7658 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7658);
    ((Setting*)&DAT_1420b7658)->Destroy();
  } catch (...) {
    throw;
  }
}
