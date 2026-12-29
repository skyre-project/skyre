// name: Setting_iCombatTargetPlayerSoftCap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4548 is the setting "iCombatTargetPlayerSoftCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4548[];

extern "C" void sub_14176d040() {
    DestroySetting<GameSettings>(iCombatTargetPlayerSoftCap_Setting);
}
