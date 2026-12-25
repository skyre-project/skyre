// name: Setting_iSize_W_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02b0 is the setting "iSize W:Display")
// sub_1417b34e0: static-init thunk; set SettingT<INIPrefSettingCollection> vftable global, register via getter vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420d02b0;
extern "C" char DAT_1417efb70[];

extern "C" void sub_1417b34e0() {
  try {
    DAT_1420d02b0 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d02b0);
    ((Setting*)&DAT_1420d02b0)->Destroy();
  } catch (...) {
    throw;
  }
}
