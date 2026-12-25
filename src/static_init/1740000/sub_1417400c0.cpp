// name: Setting_uiWaitCellReadyTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077be0 is the setting "uiWaitCellReadyTime:General")
// sub_1417400c0: install SettingT<INISettingCollection> vtable into global, call getter + vslot 0x10, then tear down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077be0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417400c0(void) {
  try {
    DAT_142077be0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_142077be0);
    ((Setting*)&DAT_142077be0)->Destroy();
  } catch (...) {
    throw;
  }
}
