// name: Setting_fBlockLevel0Distance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b33e8 is the setting "fBlockLevel0Distance:TerrainManager")
// Stores a vtable ptr into a global, calls vfunc+0x10 on sub_1401b5310()'s result with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b33e8;

extern "C" void sub_14178e990() {
  try {
    DAT_1420b33e8 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420b33e8);
    ((Setting*)&DAT_1420b33e8)->Destroy();
  } catch (...) {
    throw;
  }
}
