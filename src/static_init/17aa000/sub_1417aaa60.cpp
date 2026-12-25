// name: Setting_fInventoryMenuLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbaf8 is the setting "fInventoryMenuLightZ:Interface")
// sub_1417aaa60: store SettingT<INISettingCollection> vftable into global, dispatch vfunc+0x10 on sub_14019d780() result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbaf8;

extern "C" void sub_1417aaa60() {
  try {
    DAT_1420bbaf8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbaf8);
    ((Setting*)&DAT_1420bbaf8)->Destroy();
  } catch (...) {
    throw;
  }
}
