// name: Setting_uiMemoryLevelIdle_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63c8 is the setting "uiMemoryLevelIdle:General")
// sub_141797940: set vptr of global INI setting object, dispatch via factory result vslot+0x10, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b63c8[];
extern "C" char vtbl_1417ee3f8[];

extern "C" void sub_141797940(void) {
  try {
    *(void**)DAT_1420b63c8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b63c8);
    ((Setting*)DAT_1420b63c8)->Destroy();
  } catch (...) {
    throw;
  }
}
