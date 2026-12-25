// name: Setting_bUseDeviceDebug_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d03b8 is the setting "bUseDeviceDebug:Display")
// sub_1417b2fd0: stores SettingT<INISettingCollection> vtable into global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d03b8;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2fd0(void) {
  try {
    DAT_1420d03b8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d03b8);
    ((Setting*)&DAT_1420d03b8)->Destroy();
  } catch (...) {
    throw;
  }
}
