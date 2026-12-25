// name: Setting_fMagnetismHeadingMult_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b78e0 is the setting "fMagnetismHeadingMult:Combat")
// sub_14179d0e0: init global vtable slot, virtual-dispatch on sub_14019d780 result, then call sub_140fc2320 on global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b78e0;

extern "C" void sub_14179d0e0(void) {
  try {
    DAT_1420b78e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b78e0);
    ((Setting*)&DAT_1420b78e0)->Destroy();
  } catch (...) {
    throw;
  }
}
