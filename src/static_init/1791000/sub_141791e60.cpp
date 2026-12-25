// name: Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4908 is the setting "fMagicTargetLocationExtraLargeActorRadius:Gameplay")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4908;

// Registers INISettingCollection setting vtable into global, invokes virtual +0x10 on singleton, then calls sub_140fc2320.
extern "C" void sub_141791e60() {
  try {
    Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay);
    ((Setting*)&Setting_fMagicTargetLocationExtraLargeActorRadius_Gameplay)->Destroy();
  } catch (...) {
    throw;
  }
}
