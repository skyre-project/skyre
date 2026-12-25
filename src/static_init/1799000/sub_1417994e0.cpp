// name: Setting_iDetectionHighNumPicks_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b69b0 is the setting "iDetectionHighNumPicks")
// sub_1417994e0: set global vtable slot, vcall +0x10 on sub_14019d780() result, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b69b0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417994e0(void) {
  try {
    DAT_1420b69b0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b69b0);
    ((Setting*)&DAT_1420b69b0)->Destroy();
  } catch (...) {
    throw;
  }
}
