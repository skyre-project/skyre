// name: Setting_fModLimitVisibilityThreshold_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4788 is the setting "fModLimitVisibilityThreshold:Bethesda.net")
// Stores a vtable ptr into DAT_1420b4788, calls sub_14019d780, invokes virtual +0x10 on its result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4788;

extern "C" void sub_141791a50() {
  try {
    DAT_1420b4788 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4788);
    ((Setting*)&DAT_1420b4788)->Destroy();
  } catch (...) {
    throw;
  }
}
