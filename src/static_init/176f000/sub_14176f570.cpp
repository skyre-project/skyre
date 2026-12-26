// name: Setting_fDifficultyDamageMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9600 is the setting "fDifficultyDamageMultiplier")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9600[];

extern "C" void sub_14176f570() {
    DestroySetting<GameSettings>(DAT_1420a9600);
}
