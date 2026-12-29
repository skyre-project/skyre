// name: Setting_fCombatDamageScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4350 is the setting "fCombatDamageScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4350[];

extern "C" void sub_1417636d0() {
    DestroySetting<GameSettings>(fCombatDamageScale_Setting);
}
