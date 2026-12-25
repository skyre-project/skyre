// name: Setting_bDisableAutoVanityMode_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba3e8 is the setting "bDisableAutoVanityMode:Camera")
// sub_1417a3af0: static-init thunk for SettingT<INISettingCollection> global (store vftable, getter, vcall +0x10, register dtor)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba3e8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3af0() {
  try {
    DAT_1420ba3e8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba3e8);
    ((Setting*)&DAT_1420ba3e8)->Destroy();
  } catch (...) {
    throw;
  }
}
