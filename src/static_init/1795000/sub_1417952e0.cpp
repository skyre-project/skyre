// name: Setting_bPreCullActors_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5df8 is the setting "bPreCullActors:General")
// sub_1417952e0: store vtbl into DAT_1420b5df8, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420b5df8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5df8;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417952e0() {
  try {
    DAT_1420b5df8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&DAT_1420b5df8);
    ((Setting*)&DAT_1420b5df8)->Destroy();
  } catch (...) {
    throw;
  }
}
