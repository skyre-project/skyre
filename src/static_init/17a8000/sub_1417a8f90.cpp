// name: Setting_fUIMistMenu_CameraY_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5f0 is the setting "fUIMistMenu_CameraY_G:Interface")
// Stores SettingT<INISettingCollection> vtable into DAT_1420bb5f0, dispatches vslot+0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb5f0;

extern "C" void sub_1417a8f90() {
  try {
    DAT_1420bb5f0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb5f0);
    ((Setting*)&DAT_1420bb5f0)->Destroy();
  } catch (...) {
    throw;
  }
}
