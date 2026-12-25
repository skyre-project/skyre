// name: Setting_fSAOIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d87b8 is the setting "fSAOIntensity:Display")
// sub_1417c4980: stores SettingT<INISettingCollection> vtable into DAT_1420d87b8, calls getter + vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d87b8;

extern "C" void sub_1417c4980(void) {
  try {
    DAT_1420d87b8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d87b8);
    ((Setting*)&DAT_1420d87b8)->Destroy();
  } catch (...) {
    throw;
  }
}
