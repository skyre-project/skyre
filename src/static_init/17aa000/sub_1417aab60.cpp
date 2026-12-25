// name: Setting_fLockpickLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc278 is the setting "fLockpickLightDiffuseColorB:Interface")
// Sets DAT_1420bc278 to the SettingT<INISettingCollection> vftable, calls a virtual on the singleton, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc278;

extern "C" void sub_1417aab60(void) {
  try {
    DAT_1420bc278 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc278);
    ((Setting*)&DAT_1420bc278)->Destroy();
  } catch (...) {
    throw;
  }
}
