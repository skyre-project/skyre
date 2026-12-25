// name: Setting_fInventory3DItemPosYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bada0 is the setting "fInventory3DItemPosYWide:Interface")
// sub_1417a6c00: store INISettingCollection vtable into global, call sub_14019d780()->vfunc+0x10(&global), then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bada0;

extern "C" void sub_1417a6c00(void) {
  try {
    DAT_1420bada0 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bada0);
    ((Setting*)&DAT_1420bada0)->Destroy();
  } catch (...) {
    throw;
  }
}
