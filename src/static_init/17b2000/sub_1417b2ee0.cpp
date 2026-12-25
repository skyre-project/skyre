// name: Setting_bFull_Screen_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0310 is the setting "bFull Screen:Display")
// Stores a vtable into DAT_1420d0310, calls a virtual method on sub_1401b5310()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d0310;

extern "C" void sub_1417b2ee0() {
  try {
    DAT_1420d0310 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420d0310);
    ((Setting*)&DAT_1420d0310)->Destroy();
  } catch (...) {
    throw;
  }
}
