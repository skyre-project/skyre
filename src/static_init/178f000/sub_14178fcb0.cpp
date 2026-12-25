// name: Setting_fStoryTellerQuestFindTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3b88 is the setting "fStoryTellerQuestFindTime:General")
// Stores SettingT<INISettingCollection> vtable into DAT_1420b3b88, calls virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b3b88;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14178fcb0(void) {
  try {
    DAT_1420b3b88 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3b88);
    ((Setting*)&DAT_1420b3b88)->Destroy();
  } catch (...) {
    throw;
  }
}
