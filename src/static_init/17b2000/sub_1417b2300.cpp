// name: Setting_iPostProcessTaskWarningMilliseconds_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf688 is the setting "iPostProcessTaskWarningMilliseconds:BackgroundLoad")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf688;

extern "C" void sub_1417b2300(void) {
  try {
    DAT_1420cf688 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420cf688);
    ((Setting*)&DAT_1420cf688)->Destroy();
  } catch (...) {
    throw;
  }
}
