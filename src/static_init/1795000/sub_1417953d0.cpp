// name: Setting_bShowMarkers_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6128 is the setting "bShowMarkers:Display")
// sub_1417953d0: set global object vptr, call getter and vfunc+0x10 registration, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b6128;

extern "C" void sub_1417953d0(void) {
  try {
    DAT_1420b6128 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b6128);
    ((Setting*)&DAT_1420b6128)->Destroy();
  } catch (...) {
    throw;
  }
}
