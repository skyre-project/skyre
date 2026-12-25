// name: Setting_iFavoriteItemQueueSize_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc680 is the setting "iFavoriteItemQueueSize:Interface")
// sub_1417acd30: store SettingT<INISettingCollection> vftable into global, call virtual slot 0x10 on sub_14019d780() result, then finalize the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc680;

extern "C" void sub_1417acd30(void) {
  try {
    DAT_1420bc680 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bc680);
    ((Setting*)&DAT_1420bc680)->Destroy();
  } catch (...) {
    throw;
  }
}
