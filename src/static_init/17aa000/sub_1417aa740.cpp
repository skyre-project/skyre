// name: Setting_fInventoryLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb40 is the setting "fInventoryLightDiffuseColorB:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbb40;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// Stores SettingT<INISettingCollection> vtable into global, dispatches vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320.
extern "C" void sub_1417aa740() {
  try {
    DAT_1420bbb40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bbb40);
    ((Setting*)&DAT_1420bbb40)->Destroy();
  } catch (...) {
    throw;
  }
}
