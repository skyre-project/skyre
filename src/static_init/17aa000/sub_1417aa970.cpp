// name: Setting_fInventoryMenuLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbbb8 is the setting "fInventoryMenuLight2Z:Interface")
// sub_1417aa970: store vtable ptr to DAT_1420bbbb8, call sub_14019d780, dispatch vtbl+0x10 on it, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbbb8;

extern "C" void sub_1417aa970() {
  try {
    DAT_1420bbbb8 = (void*)&SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbbb8);
    ((Setting*)&DAT_1420bbbb8)->Destroy();
  } catch (...) {
    throw;
  }
}
