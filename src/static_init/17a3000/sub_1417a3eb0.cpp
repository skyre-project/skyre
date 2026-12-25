// name: Setting_iHorseTransitionMillis_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba490 is the setting "iHorseTransitionMillis:Camera")
// sub_1417a3eb0: store SettingT<INISettingCollection> vtable into global, call getter, vcall +0x10 on result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba490;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3eb0() {
  try {
    DAT_1420ba490 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba490);
    ((Setting*)&DAT_1420ba490)->Destroy();
  } catch (...) {
    throw;
  }
}
