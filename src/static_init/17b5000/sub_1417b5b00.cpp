// name: Setting_iPreloadSizeLimit_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3c80 is the setting "iPreloadSizeLimit:General")
// sub_1417b5b00: set global INI-setting vtable, dispatch vslot+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d3c80;
extern "C" void sub_1417b5b00() {
  try {
    DAT_1420d3c80 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d3c80);
    ((Setting*)&DAT_1420d3c80)->Destroy();
  } catch (...) {
    throw;
  }
}
