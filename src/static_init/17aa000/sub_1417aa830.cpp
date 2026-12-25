// name: Setting_fInventoryLightDimmerValue_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbb70 is the setting "fInventoryLightDimmerValue:Interface")
// Stores vtable into DAT_1420bbb70, virtual-dispatches on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbb70;

extern "C" void sub_1417aa830() {
  try {
    DAT_1420bbb70 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bbb70);
    ((Setting*)&DAT_1420bbb70)->Destroy();
  } catch (...) {
    throw;
  }
}
