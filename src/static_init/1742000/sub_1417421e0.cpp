// name: Setting_iMinGrassSize_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079428 is the setting "iMinGrassSize:Grass")
// sub_1417421e0: init global SettingT<INISettingCollection> vptr, dispatch via sub_14019d780 result vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079428;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417421e0() {
  try {
    DAT_142079428 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079428);
    ((Setting*)&DAT_142079428)->Destroy();
  } catch (...) {
    throw;
  }
}
