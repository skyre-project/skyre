// name: Setting_fIBLFChannelsDistortionGreen_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8568 is the setting "fIBLFChannelsDistortionGreen:Display")
// sub_1417c3df0: store INISettingCollection vftable into DAT_1420d8568, call virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8568;

extern "C" void sub_1417c3df0() {
  try {
    DAT_1420d8568 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8568);
    ((Setting*)&DAT_1420d8568)->Destroy();
  } catch (...) {
    throw;
  }
}
