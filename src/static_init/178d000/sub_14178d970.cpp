// name: StaticInit_SettingT_INIPrefSettingCollection  // src: GUESS (confidence: medium) (sets a SettingT vptr into a global, registers it with the INIPref collection singleton via vfunc+0x1)
// Static-init thunk: sets SettingT<INIPrefSettingCollection> vptr into global, registers it via vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b30e0;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178d970() {
  try {
    DAT_1420b30e0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b30e0);
    ((Setting*)&DAT_1420b30e0)->Destroy();
  } catch (...) {
    throw;
  }
}
