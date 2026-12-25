// name: Setting_fBookLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd08 is the setting "fBookLight2X:Interface")
// sub_1417aa240: store SettingT<INISettingCollection> vftable into global, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbd08;

extern "C" void sub_1417aa240(void) {
  try {
    DAT_1420bbd08 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbd08);
    ((Setting*)&DAT_1420bbd08)->Destroy();
  } catch (...) {
    throw;
  }
}
