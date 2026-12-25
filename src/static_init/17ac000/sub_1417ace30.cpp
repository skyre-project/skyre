// name: Setting_bInvertMovementThumbstick_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc710 is the setting "bInvertMovementThumbstick:Controls")
// sub_1417ace30: store SettingT<INISettingCollection> vtable into DAT_1420bc710, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc710;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ace30(void) {
  try {
    DAT_1420bc710 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc710);
    ((Setting*)&DAT_1420bc710)->Destroy();
  } catch (...) {
    throw;
  }
}
