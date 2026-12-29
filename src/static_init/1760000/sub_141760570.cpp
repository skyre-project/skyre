// name: Setting_fCombatStealthPointDetectedEventMaxValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3848 is the setting "fCombatStealthPointDetectedEventMaxValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3848[];

extern "C" void sub_141760570() {
    DestroySetting<GameSettings>(fCombatStealthPointDetectedEventMaxValue_Setting);
}
