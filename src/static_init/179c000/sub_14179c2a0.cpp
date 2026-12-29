// name: Setting_fPlayerCharacterAttackComboStartFraction_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7300 is the setting "fPlayerCharacterAttackComboStartFraction:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7300[];

extern "C" void sub_14179c2a0() {
    DestroySetting<IniSettings>(fPlayerCharacterAttackComboStartFraction_Animation_Setting);
}
