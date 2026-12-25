// name: Setting_bDOFApplyCenterWeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8a10 is the setting "bDOFApplyCenterWeight:Display")
// sub_1417c4520: stores vtable into global, calls singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8a10;

extern "C" void sub_1417c4520() {
  try {
    DAT_1420d8a10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d8a10);
    ((Setting*)&DAT_1420d8a10)->Destroy();
  } catch (...) {
    throw;
  }
}
