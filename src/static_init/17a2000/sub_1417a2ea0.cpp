// name: Setting_sDeathCameraEffect_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba030 is the setting "sDeathCameraEffect:Audio")
// sub_1417a2ea0: static-init thunk storing INISettingCollection vtable into DAT_1420ba030, virtual init, then teardown call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ba030;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a2ea0() {
  try {
    DAT_1420ba030 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba030);
    ((Setting*)&DAT_1420ba030)->Destroy();
  } catch (...) {
    throw;
  }
}
