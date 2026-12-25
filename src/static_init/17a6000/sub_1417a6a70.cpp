// name: Setting_bShowInventory3D_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad10 is the setting "bShowInventory3D:Interface")
// sub_1417a6a70: store vtable into global, virtual dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bad10;

extern "C" void sub_1417a6a70() {
  try {
    DAT_1420bad10 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bad10);
    ((Setting*)&DAT_1420bad10)->Destroy();
  } catch (...) {
    throw;
  }
}
