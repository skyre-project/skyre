// name: Setting_fDDOFFocusCenterweightExt_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7408 is the setting "fDDOFFocusCenterweightExt:Display")
// sub_14179bcb0: install SettingT<INISettingCollection> vtable into global, notify singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7408;

extern "C" void sub_14179bcb0() {
  try {
    DAT_1420b7408 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7408);
    ((Setting*)&DAT_1420b7408)->Destroy();
  } catch (...) {
    throw;
  }
}
