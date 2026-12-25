// name: Setting_fInventory3DItemPosZWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420badb8 is the setting "fInventory3DItemPosZWide:Interface")
// sub_1417a6ca0: set off_1420BADB8 to SettingT<INISettingCollection> vftable, dispatch via sub_14019d780 vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420badb8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a6ca0() {
  try {
    DAT_1420badb8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420badb8);
    ((Setting*)&DAT_1420badb8)->Destroy();
  } catch (...) {
    throw;
  }
}
