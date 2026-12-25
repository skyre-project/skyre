// name: Setting_bShowHUDMessages_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2c0 is the setting "bShowHUDMessages:Interface")
// sub_1417abca0: store SettingT<INISettingCollection> vtable into global, dispatch virtual +0x10 on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc2c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417abca0() {
  try {
    DAT_1420bc2c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc2c0);
    ((Setting*)&DAT_1420bc2c0)->Destroy();
  } catch (...) {
    throw;
  }
}
