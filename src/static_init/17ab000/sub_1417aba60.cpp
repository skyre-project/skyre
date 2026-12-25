// name: Setting_fUIRaceSexLightY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc098 is the setting "fUIRaceSexLightY:Interface")
// sub_1417aba60: set SettingT<INISettingCollection> vtable global, register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc098;

extern "C" void sub_1417aba60(void) {
  try {
    DAT_1420bc098 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420bc098);
    ((Setting*)&DAT_1420bc098)->Destroy();
  } catch (...) {
    throw;
  }
}
