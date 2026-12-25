// name: Setting_fLockPositionY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb008 is the setting "fLockPositionY:Interface")
// sub_1417a78a0: store SettingT<INISettingCollection> vftable into DAT_1420bb008, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320(&DAT_1420bb008).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb008;

extern "C" void sub_1417a78a0() {
  try {
    Setting_fLockPositionY_Interface = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fLockPositionY_Interface);
    ((Setting*)&Setting_fLockPositionY_Interface)->Destroy();
  } catch (...) {
    throw;
  }
}
