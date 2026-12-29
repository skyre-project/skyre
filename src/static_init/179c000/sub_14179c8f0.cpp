// name: Setting_iPlayerCharacterImagespaceModifierAnimCount_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72b8 is the setting "iPlayerCharacterImagespaceModifierAnimCount:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b72b8[];

extern "C" void sub_14179c8f0() {
    DestroySetting<IniSettings>(iPlayerCharacterImagespaceModifierAnimCount_Animation_Setting);
}
