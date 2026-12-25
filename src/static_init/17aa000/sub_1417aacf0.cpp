// name: Setting_fLockpickLightX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc200 is the setting "fLockpickLightX:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc200;

// Sets the INISettingCollection vtable global, calls a virtual on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
extern "C" void sub_1417aacf0(void) {
  try {
    DAT_1420bc200 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc200);
    ((Setting*)&DAT_1420bc200)->Destroy();
  } catch (...) {
    throw;
  }
}
