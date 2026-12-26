// name: Setting_fCombatConfidenceModifierMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51c0 is the setting "fCombatConfidenceModifierMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a51c0[];

extern "C" void sub_1417634a0() {
    DestroySetting<GameSettings>(DAT_1420a51c0);
}
