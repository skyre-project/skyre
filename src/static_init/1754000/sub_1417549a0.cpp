// name: Setting_fRemoteCombatMissedAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0500 is the setting "fRemoteCombatMissedAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0500[];

extern "C" void sub_1417549a0() {
    DestroySetting<GameSettings>(fRemoteCombatMissedAttack_Setting);
}
