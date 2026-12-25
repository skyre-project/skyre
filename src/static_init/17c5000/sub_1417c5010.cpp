// name: Setting_bIndEnable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ad0 is the setting "bIndEnable:Display")
// sub_1417c5010: stores vtable ptr into DAT_1420d8ad0, calls sub_1401b5310, dispatches vfunc+0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420d8ad0;
extern "C" char DAT_1417efb70[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
struct Setting;

extern "C" void sub_1417c5010() {
  try {
    DAT_1420d8ad0 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8ad0);
    ((Setting*)&DAT_1420d8ad0)->Destroy();
  } catch (...) {
    throw;
  }
}
