// name: Setting_bOutputMissingTexture_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d58 is the setting "bOutputMissingTexture:Display")
// sub_1417c1cf0: install INISettingCollection vtable into global, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6d58;

extern "C" void sub_1417c1cf0() {
  try {
    DAT_1420d6d58 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d6d58);
    ((Setting*)&DAT_1420d6d58)->Destroy();
  } catch (...) {
    throw;
  }
}
