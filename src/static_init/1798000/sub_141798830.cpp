// name: Setting_bVATSSmartCameraCheckDebug_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68c0 is the setting "bVATSSmartCameraCheckDebug:VATS")
// sub_141798830: init INISettingCollection setting global (vtable store), virtual dispatch on getter result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b68c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141798830() {
  try {
    DAT_1420b68c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b68c0);
    ((Setting*)&DAT_1420b68c0)->Destroy();
  } catch (...) {
    throw;
  }
}
