// name: Setting_iEnableShadowCastingFlag_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6cf8 is the setting "iEnableShadowCastingFlag:Display")
// Stores SettingT<INISettingCollection> vtable into global, calls factory, vfunc +0x10 dispatch, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6cf8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1c00() {
  try {
    DAT_1420d6cf8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6cf8);
    ((Setting*)&DAT_1420d6cf8)->Destroy();
  } catch (...) {
    throw;
  }
}
