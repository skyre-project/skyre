// name: Setting_fDynamicDOFFarRange_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f60 is the setting "fDynamicDOFFarRange:Display")
// sub_1417c5e80: stores SettingT<INISettingCollection> vtable into DAT_1420d8f60, dispatches vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d8f60;
extern "C" char desc_1417ee3f8[];

extern "C" void sub_1417c5e80(void) {
  try {
    DAT_1420d8f60 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8f60);
    ((Setting*)&DAT_1420d8f60)->Destroy();
  } catch (...) {
    throw;
  }
}
