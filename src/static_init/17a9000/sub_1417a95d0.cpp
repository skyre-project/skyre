// name: Setting_sUIMistMenu_DefaultLogoCameraPath_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb728 is the setting "sUIMistMenu_DefaultLogoCameraPath:Interface")
// sub_1417a95d0: set DAT_1420bb728 to vftable, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb728;

extern "C" void sub_1417a95d0() {
  try {
    DAT_1420bb728 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb728);
    ((Setting*)&DAT_1420bb728)->Destroy();
  } catch (...) {
    throw;
  }
}
