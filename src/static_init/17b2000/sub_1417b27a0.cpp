// name: Setting_fDefaultWorldFOV_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9d8 is the setting "fDefaultWorldFOV:Display")
// sub_1417b27a0: init global setting vtable slot, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf9d8;

extern "C" void sub_1417b27a0() {
  try {
    DAT_1420cf9d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420cf9d8);
    ((Setting*)&DAT_1420cf9d8)->Destroy();
  } catch (...) {
    throw;
  }
}
