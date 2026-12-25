// name: Setting_bCopySaveGameToHostOrMemStick_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54c8 is the setting "bCopySaveGameToHostOrMemStick:SaveGame")
// sub_1417938c0: store vtable ptr into global, virtual-call sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b54c8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417938c0() {
  try {
    DAT_1420b54c8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b54c8);
    ((Setting*)&DAT_1420b54c8)->Destroy();
  } catch (...) {
    throw;
  }
}
