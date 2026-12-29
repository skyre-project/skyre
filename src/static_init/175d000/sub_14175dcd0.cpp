// name: Setting_fCombatMagicDefaultLongDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a20 is the setting "fCombatMagicDefaultLongDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2a20[];

extern "C" void sub_14175dcd0() {
    DestroySetting<GameSettings>(fCombatMagicDefaultLongDuration_Setting);
}
