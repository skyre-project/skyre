// name: RegisterINIPrefSettingStaticInit  // src: GUESS (confidence: medium) (installs a Setting vtable into a global, calls INIPrefSettingCollection singleton's virtual registra)
// Installs the INIPrefSettingCollection vtable into a global, dispatches a virtual registration call, then finalizes the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* DAT_1420b3158;
extern "C" char vtbl_1417efb70[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178d650() {
  try {
    DAT_1420b3158 = (void*)vtbl_1417efb70;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b3158);
    ((Setting*)&DAT_1420b3158)->Destroy();
  } catch (...) {
    throw;
  }
}
