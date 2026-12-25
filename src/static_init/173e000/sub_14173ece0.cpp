// name: Setting_bShowLoadingAreaMessage_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077790 is the setting "bShowLoadingAreaMessage:General")
// Sets global vtable slot, invokes virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077790;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173ece0() {
  try {
    DAT_142077790 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077790);
    ((Setting*)&DAT_142077790)->Destroy();
  } catch (...) {
    throw;
  }
}
