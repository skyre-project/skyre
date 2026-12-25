// name: Setting_fDecreaseDRMilliseconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d04a8 is the setting "fDecreaseDRMilliseconds:Display")
// sub_1417b31b0: init DAT_1420d04a8 with SettingT<INISettingCollection> vtable, register via vslot+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d04a8;

extern "C" void sub_1417b31b0() {
  try {
    DAT_1420d04a8 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d04a8);
    ((Setting*)&DAT_1420d04a8)->Destroy();
  } catch (...) {
    throw;
  }
}
