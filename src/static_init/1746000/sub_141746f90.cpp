// name: Setting_fNormalDoorFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b0f0 is the setting "fNormalDoorFadeSecs:General")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b0f0;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
// Installs a vtable pointer into a global, calls a virtual method on a singleton, then calls sub_140fc2320 on the global.
extern "C" void sub_141746f90() {
  try {
    DAT_14207b0f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207b0f0);
    ((Setting*)&DAT_14207b0f0)->Destroy();
  } catch (...) {
    throw;
  }
}
