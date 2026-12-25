// name: Setting_f1stPitchOffsetMouseFollowSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba180 is the setting "f1stPitchOffsetMouseFollowSpeed:Camera")
// sub_1417a2fe0: stores a vtable ptr into DAT_1420ba180, calls sub_14019d780 then virtual slot +0x10 on it, then sub_140fc2320(&DAT_1420ba180).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba180;

extern "C" void sub_1417a2fe0(void) {
  try {
    DAT_1420ba180 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420ba180);
    ((Setting*)&DAT_1420ba180)->Destroy();
  } catch (...) {
    throw;
  }
}
