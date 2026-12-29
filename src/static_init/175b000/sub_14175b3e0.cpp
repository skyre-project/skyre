// name: Setting_fCombatDodgeBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36f8 is the setting "fCombatDodgeBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a36f8[];

extern "C" void sub_14175b3e0() {
    DestroySetting<GameSettings>(fCombatDodgeBufferDistance_Setting);
}
