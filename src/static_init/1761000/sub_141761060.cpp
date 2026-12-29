// name: Setting_iCombatAimMaxIterations_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3080 is the setting "iCombatAimMaxIterations")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3080[];

extern "C" void sub_141761060() {
    DestroySetting<GameSettings>(iCombatAimMaxIterations_Setting);
}
