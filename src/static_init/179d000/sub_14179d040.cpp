// name: Setting_bVATSRangedSelective_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7880 is the setting "bVATSRangedSelective:VATS")
// sub_14179d040: init INI setting global (vptr store), register via vfunc +0x10 on collection, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7880;

extern "C" void sub_14179d040(void) {
  try {
    DAT_1420b7880 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b7880);
    ((Setting*)&DAT_1420b7880)->Destroy();
  } catch (...) {
    throw;
  }
}
