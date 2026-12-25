// name: Setting_fDialogueHeadRollExaggeration_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ef0 is the setting "fDialogueHeadRollExaggeration:Audio")
// sub_1417438e0: store SettingT<INISettingCollection> vptr to global, invoke vslot 0x10 on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079ef0;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417438e0(void) {
  try {
    DAT_142079ef0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142079ef0);
    ((Setting*)&DAT_142079ef0)->Destroy();
  } catch (...) {
    throw;
  }
}
