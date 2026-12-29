// name: Setting_fCombatStealthPointAttackedMaxValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3830 is the setting "fCombatStealthPointAttackedMaxValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3830[];

extern "C" void sub_141760520() {
    DestroySetting<GameSettings>(fCombatStealthPointAttackedMaxValue_Setting);
}
