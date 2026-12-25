// name: Setting_fMinSecondsForLoadFadeIn_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077970 is the setting "fMinSecondsForLoadFadeIn:Interface")
// sub_14173f410: sets global vtable ptr, calls obj vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077970;

extern "C" void sub_14173f410() {
  try {
    DAT_142077970 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142077970);
    ((Setting*)&DAT_142077970)->Destroy();
  } catch (...) {
    throw;
  }
}
