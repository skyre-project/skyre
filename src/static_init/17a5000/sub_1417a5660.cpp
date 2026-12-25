// name: Setting_fPackratRatio_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba9a8 is the setting "fPackratRatio:Interface")
// Static-init thunk: sets SettingT<INISettingCollection> global vtable, registers it via virtual call, then finalizes.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba9a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a5660() {
  try {
    DAT_1420ba9a8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba9a8);
    ((Setting*)&DAT_1420ba9a8)->Destroy();
  } catch (...) {
    throw;
  }
}
