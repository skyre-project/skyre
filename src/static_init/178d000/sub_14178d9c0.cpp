// name: InitINIPrefSettingGlobal  // src: GUESS (confidence: medium) (sets a Setting vtable into a global, registers it via INIPrefSettingCollection singleton vfunc+0x10,)
// Sets the INIPrefSettingCollection vtable into the global, calls the vfunc+0x10 registration on the manager, then runs sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b30c8;

extern "C" void sub_14178d9c0() {
  try {
    DAT_1420b30c8 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b30c8);
    ((Setting*)&DAT_1420b30c8)->Destroy();
  } catch (...) {
    throw;
  }
}
