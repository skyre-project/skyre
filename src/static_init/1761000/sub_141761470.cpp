// name: Setting_fAICombatNoTargetLOSPriorityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a67e0 is the setting "fAICombatNoTargetLOSPriorityMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a67e0[];

extern "C" void sub_141761470() {
    DestroySetting<GameSettings>(DAT_1420a67e0);
}
