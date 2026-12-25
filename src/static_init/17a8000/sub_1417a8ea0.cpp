// name: Setting_fUIMistMenu_CameraLookAtY_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb638 is the setting "fUIMistMenu_CameraLookAtY_G:Interface")
// sub_1417a8ea0: stores SettingT<INISettingCollection> vtable into DAT_1420bb638, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420bb638).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb638;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a8ea0() {
  try {
    DAT_1420bb638 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb638);
    ((Setting*)&DAT_1420bb638)->Destroy();
  } catch (...) {
    throw;
  }
}
