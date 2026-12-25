// name: Setting_fInventory3DItemPosY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad40 is the setting "fInventory3DItemPosY:Interface")
// sub_1417a6bb0: init global INI setting vtable slot, notify via vfunc +0x10, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bad40;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a6bb0() {
  try {
    DAT_1420bad40 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420bad40);
    ((Setting*)&DAT_1420bad40)->Destroy();
  } catch (...) {
    throw;
  }
}
