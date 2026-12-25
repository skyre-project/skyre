// name: Setting_fModIntroWarningDisplayTime_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4740 is the setting "fModIntroWarningDisplayTime:Bethesda.net")
// sub_141791a00: store SettingT<INISettingCollection> vftable into global, call virtual +0x10 on singleton, then dtor-call global.
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" void* DAT_1420b4740;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141791a00() {
  try {
    DAT_1420b4740 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4740);
    Setting_dtor_c2320((void*)&DAT_1420b4740);
  } catch (...) {
    throw;
  }
}
