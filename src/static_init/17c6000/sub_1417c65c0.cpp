// name: Setting_iNumFocusShadow_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9060 is the setting "iNumFocusShadow:Display")
// Stores a vtable into a global, calls a factory, invokes virtual slot +0x10 on the result, then calls the dtor on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d9060;

extern "C" void sub_1417c65c0() {
  try {
    DAT_1420d9060 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d9060);
    ((Setting*)&DAT_1420d9060)->Destroy();
  } catch (...) {
    throw;
  }
}
