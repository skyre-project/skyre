// name: Setting_fFilteringWaterDepthThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8fc8 is the setting "fFilteringWaterDepthThreshold:Display")
// Sets DAT_1420d8fc8 to the INISettingCollection setting vftable, calls the virtual at +0x10 of sub_14019d780()'s result with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420d8fc8;

extern "C" void sub_1417c6060() {
  try {
    DAT_1420d8fc8 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8fc8);
    ((Setting*)&DAT_1420d8fc8)->Destroy();
  } catch (...) {
    throw;
  }
}
