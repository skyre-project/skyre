// name: Setting_iMaxQuestObjectives_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b74d0 is the setting "iMaxQuestObjectives")
// sub_14179c8a0: store SettingT<INISettingCollection> vftable into global, call factory, dispatch vslot+0x10 with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b74d0;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179c8a0() {
  try {
    DAT_1420b74d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b74d0);
    ((Setting*)&DAT_1420b74d0)->Destroy();
  } catch (...) {
    throw;
  }
}
