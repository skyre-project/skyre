// name: Setting_iPostProcessMilliseconds_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf640 is the setting "iPostProcessMilliseconds:BackgroundLoad")
// sub_1417b2210: static init of SettingT<INISettingCollection> global at DAT_1420cf640
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf640;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2210() {
  try {
    DAT_1420cf640 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420cf640);
    ((Setting*)&DAT_1420cf640)->Destroy();
  } catch (...) {
    throw;
  }
}
