// name: Setting_bDisableShadowJumps_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94f8 is the setting "bDisableShadowJumps:Display")
// sub_1417c6af0: set INISettingCollection vtable global, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d94f8;

extern "C" void sub_1417c6af0(void) {
  try {
    Setting_bDisableShadowJumps_Display = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&Setting_bDisableShadowJumps_Display);
    ((Setting*)&Setting_bDisableShadowJumps_Display)->Destroy();
  } catch (...) {
    throw;
  }
}
