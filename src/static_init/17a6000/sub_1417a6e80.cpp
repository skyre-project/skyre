// name: Setting_fInventory3DItemZoomSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bade8 is the setting "fInventory3DItemZoomSpeed:Interface")
// sub_1417a6e80: init global Setting vtable slot, virtual-dispatch via singleton, then cleanup call
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bade8;

extern "C" void sub_1417a6e80() {
  try {
    DAT_1420bade8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bade8);
    ((Setting*)&DAT_1420bade8)->Destroy();
  } catch (...) {
    throw;
  }
}
