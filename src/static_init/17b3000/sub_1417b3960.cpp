// name: Setting_iHWThread1_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1808 is the setting "iHWThread1:General")
// sub_1417b3960: store SettingT<INISettingCollection> vtable into global, dispatch via singleton, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420d1808;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b3960() {
  try {
    DAT_1420d1808 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d1808);
    ((Setting*)&DAT_1420d1808)->Destroy();
  } catch (...) {
    throw;
  }
}
