// name: Setting_fConstantValue_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad78 is the setting "fConstantValue:bLightAttenuation")
// Sets DAT_14207ad78 to the SettingT<INISettingCollection> vftable, calls vfunc+0x10 on the singleton with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ad78;

extern "C" void sub_141746360(void) {
  try {
    DAT_14207ad78 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207ad78);
    ((Setting*)&DAT_14207ad78)->Destroy();
  } catch (...) {
    throw;
  }
}
