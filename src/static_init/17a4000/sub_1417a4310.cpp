// name: Setting_fOverShoulderPosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5f8 is the setting "fOverShoulderPosX:Camera")
// sub_1417a4310: set global vtable ptr, call singleton getter, vcall slot +0x10 on it, then cleanup the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ba5f8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a4310() {
  try {
    DAT_1420ba5f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba5f8);
    ((Setting*)&DAT_1420ba5f8)->Destroy();
  } catch (...) {
    throw;
  }
}
