// name: Setting_iDifficulty_GamePlay_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b7270 is the setting "iDifficulty:GamePlay")
// Static-init thunk: sets DAT_1420b7270 vptr, invokes factory + vfunc+0x10 on it, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b7270;
extern "C" char DAT_1417efb70[];

extern "C" void sub_14179c800() {
  try {
    DAT_1420b7270 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7270);
    ((Setting*)&DAT_1420b7270)->Destroy();
  } catch (...) {
    throw;
  }
}
