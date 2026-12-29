// name: Setting_fCombatHoverTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a27f8 is the setting "fCombatHoverTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a27f8[];

extern "C" void sub_14175cf10() {
    DestroySetting<GameSettings>(fCombatHoverTimeMax_Setting);
}
