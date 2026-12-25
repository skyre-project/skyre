// name: Setting_fCrafting3DItemPosY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa08 is the setting "fCrafting3DItemPosY:Interface")
// sub_1417a5a40: store vtable ptr into global, vcall via sub_14019d780 result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* DAT_1420baa08;
extern "C" char desc_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a5a40() {
  try {
    DAT_1420baa08 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420baa08);
    ((Setting*)&DAT_1420baa08)->Destroy();
  } catch (...) {
    throw;
  }
}
