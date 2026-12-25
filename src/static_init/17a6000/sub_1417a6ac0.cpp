// name: Setting_fInventory3DBoundRadiusScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae90 is the setting "fInventory3DBoundRadiusScale:Interface")
// sub_1417a6ac0: init global INI setting-ref with vtable, dispatch via vslot +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bae90;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a6ac0(void) {
  try {
    DAT_1420bae90 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bae90);
    ((Setting*)&DAT_1420bae90)->Destroy();
  } catch (...) {
    throw;
  }
}
