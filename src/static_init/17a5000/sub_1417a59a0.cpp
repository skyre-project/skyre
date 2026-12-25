// name: Setting_fCrafting3DItemPosX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba9f0 is the setting "fCrafting3DItemPosX:Interface")
// sub_1417a59a0: store INI-setting vtable into global, virtual-dispatch on getter result, then call release.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420ba9f0;
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_1417a59a0(void) {
  try {
    DAT_1420ba9f0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba9f0);
    ((Setting*)&DAT_1420ba9f0)->Destroy();
  } catch (...) {
    throw;
  }
}
