// name: Setting_iSaveGameScreenShotHeight_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7330 is the setting "iSaveGameScreenShotHeight:Display")
// sub_1417c35c0: init global settings-vtable pointer, invoke virtual slot 0x10 on sub_1401b5310() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d7330;

extern "C" void sub_1417c35c0() {
  try {
    DAT_1420d7330 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7330);
    ((Setting*)&DAT_1420d7330)->Destroy();
  } catch (...) {
    throw;
  }
}
