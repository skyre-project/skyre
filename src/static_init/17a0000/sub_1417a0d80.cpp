// name: Setting_fVATSKillMoveEnd_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b95d8 is the setting "fVATSKillMoveEnd:VATS")
// sub_1417a0d80: installs SettingT<INISettingCollection> vftable into DAT_1420b95d8, then dispatches setting registration calls.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b95d8;

extern "C" void sub_1417a0d80(void) {
  try {
    DAT_1420b95d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b95d8);
    ((Setting*)&DAT_1420b95d8)->Destroy();
  } catch (...) {
    throw;
  }
}
