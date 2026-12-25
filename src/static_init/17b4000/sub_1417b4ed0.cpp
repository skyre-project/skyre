// name: Setting_bHavokDebug_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2200 is the setting "bHavokDebug:HAVOK")
// sub_1417b4ed0: store INI setting vtable into global, dispatch virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2200;

extern "C" void sub_1417b4ed0(void) {
  try {
    DAT_1420d2200 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d2200);
    ((Setting*)&DAT_1420d2200)->Destroy();
  } catch (...) {
    throw;
  }
}
