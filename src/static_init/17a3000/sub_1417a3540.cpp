// name: Setting_fFreeCameraTriggerDeadzone_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba238 is the setting "fFreeCameraTriggerDeadzone:Camera")
// sub_1417a3540: init global SettingT<INISettingCollection> vtable slot, then virtual dispatch + finalize call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ba238;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a3540() {
  try {
    DAT_1420ba238 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba238);
    ((Setting*)&DAT_1420ba238)->Destroy();
  } catch (...) {
    throw;
  }
}
