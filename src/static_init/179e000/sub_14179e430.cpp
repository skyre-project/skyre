// name: Setting_bGamePadRumble_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83b0 is the setting "bGamePadRumble:Controls")
// Stores a vtable pointer into DAT_1420b83b0, dispatches vslot 2 on sub_1401b5310()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b83b0;

extern "C" void sub_14179e430() {
  try {
    DAT_1420b83b0 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b83b0);
    ((Setting*)&DAT_1420b83b0)->Destroy();
  } catch (...) {
    throw;
  }
}
