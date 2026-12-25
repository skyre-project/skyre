// name: Setting_fItemLODMin_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc860 is the setting "fItemLODMin:LOD")
// Registers the INISettingCollection SettingT vtable in a global and invokes the collection's vfunc +0x10 and finalizer.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bc860;

extern "C" void sub_1417ad3e0() {
  try {
    DAT_1420bc860 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc860);
    ((Setting*)&DAT_1420bc860)->Destroy();
  } catch (...) {
    throw;
  }
}
