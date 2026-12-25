// name: Setting_uiResolutionChangeInterval_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0490 is the setting "uiResolutionChangeInterval:Display")
// sub_1417b3580: init global setting-collection vptr, call vfunc+0x10 on singleton, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d0490;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3580(void) {
  try {
    DAT_1420d0490 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d0490);
    ((Setting*)&DAT_1420d0490)->Destroy();
  } catch (...) {
    throw;
  }
}
