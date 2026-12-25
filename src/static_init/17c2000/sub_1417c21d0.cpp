// name: Setting_bLensFlare_ImageSpace_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6eb0 is the setting "bLensFlare:ImageSpace")
// sub_1417c21d0: installs SettingT<INIPrefSettingCollection> vftable into a global, registers it via virtual call, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d6eb0;

extern "C" void sub_1417c21d0() {
  try {
    DAT_1420d6eb0 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d6eb0);
    ((Setting*)&DAT_1420d6eb0)->Destroy();
  } catch (...) {
    throw;
  }
}
