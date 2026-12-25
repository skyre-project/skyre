// name: Setting_iScreenShotIndex_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b6468 is the setting "iScreenShotIndex:Display")
// sub_141797ac0: static init thunk; stores vtable into DAT_1420b6468, calls factory and vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b6468;
extern "C" char DAT_1417efb70[];

extern "C" void sub_141797ac0() {
  try {
    DAT_1420b6468 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b6468);
    ((Setting*)&DAT_1420b6468)->Destroy();
  } catch (...) {
    throw;
  }
}
