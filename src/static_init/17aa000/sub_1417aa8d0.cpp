// name: Setting_fInventoryMenuLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb88 is the setting "fInventoryMenuLight2X:Interface")
// sub_1417aa8d0: static-init thunk; sets global vftable slot, virtual-calls collection, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bbb88;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417aa8d0(void) {
  try {
    DAT_1420bbb88 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbb88);
    ((Setting*)&DAT_1420bbb88)->Destroy();
  } catch (...) {
    throw;
  }
}
