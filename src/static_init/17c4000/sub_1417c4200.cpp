// name: Setting_bDownSampleNormalSSR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8780 is the setting "bDownSampleNormalSSR:Display")
// sub_1417c4200: set DAT_1420d8780 to SettingT<INISettingCollection> vftable, call singleton vfunc+0x10 with it, then dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8780;

extern "C" void sub_1417c4200(void)
{
  try {
    DAT_1420d8780 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8780);
    ((Setting*)&DAT_1420d8780)->Destroy();
  } catch (...) {
    throw;
  }
}
