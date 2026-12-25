// name: Setting_fLeafAnimDampenDistEnd_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d67c0 is the setting "fLeafAnimDampenDistEnd:Display")
// sub_1417c0f40: store INI pref settings vtable into global, call factory, dispatch vfunc+0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420d67c0;
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_1417c0f40() {
  try {
    DAT_1420d67c0 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420d67c0);
    ((Setting*)&DAT_1420d67c0)->Destroy();
  } catch (...) {
    throw;
  }
}
