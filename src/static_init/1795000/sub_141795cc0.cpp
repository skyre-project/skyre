// name: Setting_iFPS_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5d98 is the setting "iFPS:CameraPath")
// sub_141795cc0: stores SettingT<INISettingCollection> vtable into global, registers it via virtual call and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5d98;

extern "C" void sub_141795cc0() {
  try {
    DAT_1420b5d98 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b5d98);
    ((Setting*)&DAT_1420b5d98)->Destroy();
  } catch (...) {
    throw;
  }
}
