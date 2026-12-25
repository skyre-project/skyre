// name: Setting_bAlwaysRunByDefault_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83e0 is the setting "bAlwaysRunByDefault:Controls")
// Stores SettingT<INIPrefSettingCollection> vtable into DAT_1420b83e0, invokes vslot+0x10 on sub_1401b5310() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420b83e0;
extern "C" char vtbl_1417efb70[];

extern "C" void sub_14179e250() {
  try {
    DAT_1420b83e0 = vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b83e0);
    ((Setting*)&DAT_1420b83e0)->Destroy();
  } catch (...) {
    throw;
  }
}
