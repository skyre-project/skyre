// name: Setting_fSparklesMaxDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8950 is the setting "fSparklesMaxDistance:Display")
// Init static Setting at DAT_1420d8950: set vtable, register with INI collection (vfunc +0x10), then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420d8950[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c4c50() {
  try {
    *(void**)DAT_1420d8950 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420d8950);
    ((Setting*)DAT_1420d8950)->Destroy();
  } catch (...) {
    throw;
  }
}
