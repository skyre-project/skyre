// name: Setting_fCombatPathingLocationCenterOffsetMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3cc8 is the setting "fCombatPathingLocationCenterOffsetMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3cc8[];

extern "C" void sub_14175ed60() {
    DestroySetting<GameSettings>(fCombatPathingLocationCenterOffsetMult_Setting);
}
