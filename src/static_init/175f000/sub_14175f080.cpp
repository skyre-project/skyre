// name: Setting_fCombatPathingStraightPathCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e48 is the setting "fCombatPathingStraightPathCheckDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3e48[];

extern "C" void sub_14175f080() {
    DestroySetting<GameSettings>(fCombatPathingStraightPathCheckDistance_Setting);
}
