// name: Setting_bTrackProgress_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7258 is the setting "bTrackProgress:GamePlay")
// sub_14179b0b0: store vftable into global, virtual-dispatch via sub_14019d780 result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7258;

extern "C" void sub_14179b0b0() {
  try {
    DAT_1420b7258 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7258);
    ((Setting*)&DAT_1420b7258)->Destroy();
  } catch (...) {
    throw;
  }
}
