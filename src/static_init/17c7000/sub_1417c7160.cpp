// name: Setting_bSimpleLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9660 is the setting "bSimpleLighting:Display")
// Stores INISettingCollection setting vtable into global, dispatches vslot+0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d9660;

extern "C" void sub_1417c7160(void) {
  try {
    DAT_1420d9660 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d9660);
    ((Setting*)&DAT_1420d9660)->Destroy();
  } catch (...) {
    throw;
  }
}
