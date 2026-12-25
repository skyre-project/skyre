// name: Setting_iSaveGameScreenShotHeighWSt_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7360 is the setting "iSaveGameScreenShotHeighWSt:Display")
// Stores SettingT<INIPrefSettingCollection> vtable into DAT_1420d7360, invokes singleton vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420d7360;

extern "C" void sub_1417c3610() {
  try {
    DAT_1420d7360 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7360);
    ((Setting*)&DAT_1420d7360)->Destroy();
  } catch (...) {
    throw;
  }
}
