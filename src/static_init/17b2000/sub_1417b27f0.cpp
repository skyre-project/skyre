// name: Setting_fNear1stPersonDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9c0 is the setting "fNear1stPersonDistance:Display")
// sub_1417b27f0: stores SettingT<INISettingCollection> vftable into DAT_1420cf9c0, dispatches via getter vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420cf9c0;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417b27f0() {
  try {
    DAT_1420cf9c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420cf9c0);
    ((Setting*)&DAT_1420cf9c0)->Destroy();
  } catch (...) {
    throw;
  }
}
