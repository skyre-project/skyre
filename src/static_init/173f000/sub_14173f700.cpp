// name: Setting_sFailureMessage_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a00 is the setting "sFailureMessage:LANGUAGE")
// sub_14173f700: init static SettingT<INISettingCollection> global (vptr store, vfunc +0x10 registration, sub_140fc2320 call)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077a00;

extern "C" void sub_14173f700() {
  try {
    DAT_142077a00 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077a00);
    ((Setting*)&DAT_142077a00)->Destroy();
  } catch (...) {
    throw;
  }
}
