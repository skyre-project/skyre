// name: Setting_bUseCharacterRB_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d19f0 is the setting "bUseCharacterRB:HAVOK")
// sub_1417b3d20: store SettingT<INISettingCollection> vtable into global, virtual-call on singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d19f0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b3d20(void) {
  try {
    DAT_1420d19f0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d19f0);
    ((Setting*)&DAT_1420d19f0)->Destroy();
  } catch (...) {
    throw;
  }
}
