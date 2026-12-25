// name: RegisterINIPrefSetting  // src: GUESS (confidence: low) (static init stores a Setting vtable, fetches INIPrefSettingCollection singleton, virtual call regist)
// sub_14178d880: store vtable into global, call getter, virtual dispatch at +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3188;

extern "C" void sub_14178d880() {
  try {
    DAT_1420b3188 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3188);
    ((Setting*)&DAT_1420b3188)->Destroy();
  } catch (...) {
    throw;
  }
}
