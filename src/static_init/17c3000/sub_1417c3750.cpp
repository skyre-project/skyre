// name: Setting_uBookRatio_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73f0 is the setting "uBookRatio:Display")
// sub_1417c3750: init global setting vtable, call factory, dispatch vfunc+0x10 on it, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420d73f0;

extern "C" void sub_1417c3750() {
  try {
    DAT_1420d73f0 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d73f0);
    ((Setting*)&DAT_1420d73f0)->Destroy();
  } catch (...) {
    throw;
  }
}
