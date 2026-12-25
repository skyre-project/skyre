// name: Setting_iAutoViewLowFrameRate_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa20 is the setting "iAutoViewLowFrameRate:Display")
// sub_1417b2a20: stores SettingT<INISettingCollection> vftable into DAT_1420cfa20, registers it with the INI collection via vslot +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cfa20;

extern "C" void sub_1417b2a20() {
  try {
    DAT_1420cfa20 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420cfa20);
    ((Setting*)&DAT_1420cfa20)->Destroy();
  } catch (...) {
    throw;
  }
}
