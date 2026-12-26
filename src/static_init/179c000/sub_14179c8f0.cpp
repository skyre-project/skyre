// name: Setting_iPlayerCharacterImagespaceModifierAnimCount_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72b8 is the setting "iPlayerCharacterImagespaceModifierAnimCount:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b72b8[];

extern "C" void sub_14179c8f0() {
    DestroySetting<IniSettings>(DAT_1420b72b8);
}
