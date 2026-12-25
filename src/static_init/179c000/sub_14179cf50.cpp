// name: Setting_bVATSForceRanged_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7820 is the setting "bVATSForceRanged:VATS")
// sub_14179cf50: store SettingT<INISettingCollection> vftable into global, dispatch via singleton's vslot 2, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7820;

extern "C" void sub_14179cf50(void) {
  try {
    DAT_1420b7820 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b7820);
    ((Setting*)&DAT_1420b7820)->Destroy();
  } catch (...) {
    throw;
  }
}
