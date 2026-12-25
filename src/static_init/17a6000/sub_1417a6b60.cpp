// name: Setting_fInventory3DItemPosXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bad88 is the setting "fInventory3DItemPosXWide:Interface")
// sub_1417a6b60: set static Setting vtable global, virtual-call on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bad88;

extern "C" void sub_1417a6b60() {
  try {
    DAT_1420bad88 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bad88);
    ((Setting*)&DAT_1420bad88)->Destroy();
  } catch (...) {
    throw;
  }
}
