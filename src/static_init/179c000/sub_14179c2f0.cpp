// name: Setting_fPlayerCharacterAttackIntroLength_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b72e8 is the setting "fPlayerCharacterAttackIntroLength:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b72e8[];

extern "C" void sub_14179c2f0() {
    DestroySetting<IniSettings>(DAT_1420b72e8);
}
