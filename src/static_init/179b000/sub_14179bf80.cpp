// name: Setting_fFlyingMountFastTravelArrivalHeight_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75c0 is the setting "fFlyingMountFastTravelArrivalHeight:GENERAL")
// sub_14179bf80: stores vtable 0x1417ee3f8 into DAT_1420b75c0, calls sub_14019d780 and a virtual slot +0x10 on the result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b75c0;

extern "C" void sub_14179bf80() {
  try {
    DAT_1420b75c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b75c0);
    ((Setting*)&DAT_1420b75c0)->Destroy();
  } catch (...) {
    throw;
  }
}
