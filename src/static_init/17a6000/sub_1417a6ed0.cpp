// name: Setting_fInventory3DItemZoomX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae00 is the setting "fInventory3DItemZoomX:Interface")
// sub_1417a6ed0: init DAT_1420bae00 vtable, virtual-dispatch on sub_14019d780() result, then sub_140fc2320(&DAT_1420bae00).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bae00;

extern "C" void sub_1417a6ed0(void) {
  try {
    DAT_1420bae00 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bae00);
    ((Setting*)&DAT_1420bae00)->Destroy();
  } catch (...) {
    throw;
  }
}
