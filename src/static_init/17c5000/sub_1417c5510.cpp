// name: Setting_fTAALowFreq_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c50 is the setting "fTAALowFreq:Display")
// Sets DAT_1420d8c50 to a vtable, calls virtual slot +0x10 on sub_14019d780()'s result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8c50;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5510() {
  try {
    DAT_1420d8c50 = SettingT_INISettingCollection_vftable;
    INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    r->RemoveSetting(&DAT_1420d8c50);
    ((Setting*)&DAT_1420d8c50)->Destroy();
  } catch (...) {
    throw;
  }
}
