// name: Setting_bRunVTuneTest_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b70 is the setting "bRunVTuneTest:General")
// sub_141795380: static init thunk; sets vptr of global, registers it with INI collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" char DAT_1420b5b70[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795380() {
  try {
    *(void**)DAT_1420b5b70 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420b5b70);
    ((Setting*)DAT_1420b5b70)->Destroy();
  } catch (...) {
    throw;
  }
}
