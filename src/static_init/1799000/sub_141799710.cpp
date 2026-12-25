// name: Setting_uCapeClothNumPin_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6e00 is the setting "uCapeClothNumPin:Verlet")
// sub_141799710: static-init thunk; stores SettingT<INISettingCollection> vtable into DAT_1420b6e00, registers it via singleton vcall, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6e00;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141799710() {
  try {
    DAT_1420b6e00 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6e00);
    ((Setting*)&DAT_1420b6e00)->Destroy();
  } catch (...) {
    throw;
  }
}
