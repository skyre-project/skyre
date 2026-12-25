// name: Setting_bTAAWater_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8cc8 is the setting "bTAAWater:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d8cc8;
extern "C" char vtbl_1417ee3f8[];
namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420d8cc8)->Destroy(); }
};
}
// Installs the INISettingCollection vtable into a global, registers it via a virtual call, then tears down.
extern "C" void sub_1417c53d0() {
  Guard g;
  DAT_1420d8cc8 = (void*)vtbl_1417ee3f8;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting((void*)&DAT_1420d8cc8);
}
