// name: Setting_iNumBitsForFullySeen_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6488 is the setting "iNumBitsForFullySeen:General")
// sub_141797b60: store SettingT<INISettingCollection> vftable into DAT_1420b6488, call vslot+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b6488).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6488;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141797b60() {
  try {
    DAT_1420b6488 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6488);
    ((Setting*)&DAT_1420b6488)->Destroy();
  } catch (...) {
    throw;
  }
}
