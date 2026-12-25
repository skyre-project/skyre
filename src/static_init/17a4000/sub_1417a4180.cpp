// name: Setting_fMouseWheelZoomMinDelta_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba5e0 is the setting "fMouseWheelZoomMinDelta:Camera")
// sub_1417a4180: stores SettingT<INISettingCollection> vftable into global, calls getter, vcall+0x10 registration, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420ba5e0;

extern "C" void sub_1417a4180() {
  try {
    DAT_1420ba5e0 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba5e0);
    ((Setting*)&DAT_1420ba5e0)->Destroy();
  } catch (...) {
    throw;
  }
}
