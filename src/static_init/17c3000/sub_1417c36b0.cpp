// name: Setting_iSaveGameScreenShotWidthWS_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7348 is the setting "iSaveGameScreenShotWidthWS:Display")
// Stores INIPrefSettingCollection vtable into global, calls virtual on sub_1401b5310() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420d7348;
extern "C" char DAT_1417efb70[];

extern "C" void sub_1417c36b0() {
  try {
    DAT_1420d7348 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d7348);
    ((Setting*)&DAT_1420d7348)->Destroy();
  } catch (...) {
    throw;
  }
}
