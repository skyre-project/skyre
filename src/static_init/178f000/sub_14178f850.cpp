// name: Setting_uMaxInteriorWaterReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3980 is the setting "uMaxInteriorWaterReflections:Water")
// Stores INISettingCollection setting vtable into global, dispatches via singleton vfunc +0x10, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b3980[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14178f850() {
  try {
    *(void**)DAT_1420b3980 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b3980);
    ((Setting*)DAT_1420b3980)->Destroy();
  } catch (...) {
    throw;
  }
}
