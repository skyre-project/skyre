// name: Setting_fMagic3DItemPosX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb170 is the setting "fMagic3DItemPosX:Interface")
// Stores a vtable into DAT_1420bb170, dispatches vfunc+0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb170;

extern "C" void sub_1417a7d90(void) {
  try {
    DAT_1420bb170 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb170);
    ((Setting*)&DAT_1420bb170)->Destroy();
  } catch (...) {
    throw;
  }
}
