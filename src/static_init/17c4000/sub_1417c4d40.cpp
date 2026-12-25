// name: Setting_fSpecularSparklesIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8920 is the setting "fSpecularSparklesIntensity:Display")
// Sets global vtable slot, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8920;

extern "C" void sub_1417c4d40(void) {
  try {
    DAT_1420d8920 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8920);
    ((Setting*)&DAT_1420d8920)->Destroy();
  } catch (...) {
    throw;
  }
}
