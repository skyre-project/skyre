// name: Setting_bDefaultCOCPlacement_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ba98 is the setting "bDefaultCOCPlacement:General")
// Stores SettingT<INISettingCollection> vftable into global, calls virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ba98;

extern "C" void sub_141748bc0(void) {
  try {
    DAT_14207ba98 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207ba98);
    ((Setting*)&DAT_14207ba98)->Destroy();
  } catch (...) {
    throw;
  }
}
