// name: Setting_fInventoryLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb58 is the setting "fInventoryLightRadius:Interface")
// Stores SettingT<INISettingCollection> vtable into global, calls getter, dispatches vslot 2 on result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bbb58;

extern "C" void sub_1417aa880(void) {
  try {
    DAT_1420bbb58 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bbb58);
    ((Setting*)&DAT_1420bbb58)->Destroy();
  } catch (...) {
    throw;
  }
}
