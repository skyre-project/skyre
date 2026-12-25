// name: RegisterINIPrefSetting  // src: GUESS (confidence: low) (static initializer; sets a vtable on a global, passes it to INIPrefSettingCollection singleton's vir)
// Stores a vtable into DAT_1420b3170, calls a virtual method on sub_1401b5310()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3170;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178d600() {
  try {
    DAT_1420b3170 = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3170);
    ((Setting*)&DAT_1420b3170)->Destroy();
  } catch (...) {
    throw;
  }
}
