// name: Setting_fIBLFChannelsDistortionRed_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8550 is the setting "fIBLFChannelsDistortionRed:Display")
// sub_1417c3e40: stores a vtable address into a global, calls vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8550;

extern "C" void sub_1417c3e40() {
  try {
    DAT_1420d8550 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d8550);
    ((Setting*)&DAT_1420d8550)->Destroy();
  } catch (...) {
    throw;
  }
}
