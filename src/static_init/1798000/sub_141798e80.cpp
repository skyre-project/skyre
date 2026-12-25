// name: Setting_fFootIKDistance_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6998 is the setting "fFootIKDistance:GamePlay")
// sub_141798e80: stores the SettingT<INISettingCollection> vtable into DAT_1420b6998, calls a virtual init on the singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6998;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141798e80(void) {
  try {
    DAT_1420b6998 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6998);
    ((Setting*)&DAT_1420b6998)->Destroy();
  } catch (...) {
    throw;
  }
}
