// name: Setting_uIBLFLensesCount_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d84f0 is the setting "uIBLFLensesCount:Display")
// sub_1417c41b0: stores the INISettingCollection vtable into DAT_1420d84f0, calls the singleton getter, dispatches vslot 0x10 with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d84f0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c41b0() {
  try {
    DAT_1420d84f0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d84f0);
    ((Setting*)&DAT_1420d84f0)->Destroy();
  } catch (...) {
    throw;
  }
}
