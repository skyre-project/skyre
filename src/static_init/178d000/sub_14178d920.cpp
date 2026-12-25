// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (sets a global setting vtable, registers it via INIPrefSettingCollection singleton vtable slot 0x10, )
// Sets DAT_1420b30f8 to the INIPrefSettingCollection setting vtable, dispatches slot 0x10 on the getter result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b30f8;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178d920() {
  try {
    DAT_1420b30f8 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b30f8);
    ((Setting*)&DAT_1420b30f8)->Destroy();
  } catch (...) {
    throw;
  }
}
