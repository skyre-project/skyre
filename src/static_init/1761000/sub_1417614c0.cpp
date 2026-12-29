// name: Setting_fAICombatSlopeDifference_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ab0 is the setting "fAICombatSlopeDifference")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ab0[];

extern "C" void sub_1417614c0() {
    DestroySetting<GameSettings>(fAICombatSlopeDifference_Setting);
}
