// name: Setting_fSpecMaskSpan_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d86f0 is the setting "fSpecMaskSpan:Display")
// Sets the INISettingCollection vtable slot global, calls a virtual on sub_14019d780's result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d86f0;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417c44d0(void) {
  try {
    DAT_1420d86f0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d86f0);
    ((Setting*)&DAT_1420d86f0)->Destroy();
  } catch (...) {
    throw;
  }
}
