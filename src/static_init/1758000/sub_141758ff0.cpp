// name: Setting_fCombatAreaStandardAttackedRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4190 is the setting "fCombatAreaStandardAttackedRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4190[];

extern "C" void sub_141758ff0() {
    DestroySetting<GameSettings>(DAT_1420a4190);
}
