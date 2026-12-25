// name: Setting_bUseUnsupportedCast_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2568 is the setting "bUseUnsupportedCast:HAVOK")
// sub_1417b5140: install SettingT<INISettingCollection> vtable into global, call virtual +0x10 on INI collection, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420d2568[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5140() {
  try {
    *(void**)&DAT_1420d2568 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d2568);
    ((Setting*)&DAT_1420d2568)->Destroy();
  } catch (...) {
    throw;
  }
}
