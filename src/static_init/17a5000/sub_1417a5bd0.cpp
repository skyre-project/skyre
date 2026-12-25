// name: Setting_fCrafting3DItemScaleWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa98 is the setting "fCrafting3DItemScaleWide:Interface")
// sub_1417a5bd0: store vftable into DAT_1420baa98, virtual-dispatch slot 2 on sub_14019d780() result, then sub_140fc2320(&DAT_1420baa98).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420baa98;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a5bd0() {
  try {
    DAT_1420baa98 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420baa98);
    ((Setting*)&DAT_1420baa98)->Destroy();
  } catch (...) {
    throw;
  }
}
