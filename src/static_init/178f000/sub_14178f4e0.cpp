// name: Setting_fCubeMapRefreshRate_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3860 is the setting "fCubeMapRefreshRate:Water")
// Sets DAT_1420b3860 to the SettingT<INISettingCollection> vtable, calls a virtual slot on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3860;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178f4e0() {
  try {
    DAT_1420b3860 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b3860);
    ((Setting*)&DAT_1420b3860)->Destroy();
  } catch (...) {
    throw;
  }
}
