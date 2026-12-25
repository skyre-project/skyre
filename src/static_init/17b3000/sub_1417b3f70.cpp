// name: Setting_bAdditiveHeadAnim_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1cc0 is the setting "bAdditiveHeadAnim:LookIK")
// sub_1417b3f70: set DAT_1420d1cc0 to SettingT<INISettingCollection> vftable, call getter, vcall +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420d1cc0;
extern "C" char desc_1417ee3f8[];

extern "C" void sub_1417b3f70(void) {
  try {
    DAT_1420d1cc0 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d1cc0);
    ((Setting*)&DAT_1420d1cc0)->Destroy();
  } catch (...) {
    throw;
  }
}
