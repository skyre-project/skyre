// name: Setting_fGrassFadeInTime_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794d0 is the setting "fGrassFadeInTime:Grass")
// Sets SettingT<INISettingCollection> vtable into global, registers it via INI collection vfunc+0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420794d0;

extern "C" void sub_141741f60() {
  try {
    DAT_1420794d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420794d0);
    ((Setting*)&DAT_1420794d0)->Destroy();
  } catch (...) {
    throw;
  }
}
