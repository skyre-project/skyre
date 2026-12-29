// name: Setting_fCombatHoverAngleLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2870 is the setting "fCombatHoverAngleLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2870[];

extern "C" void sub_14175cd80() {
    DestroySetting<GameSettings>(fCombatHoverAngleLimit_Setting);
}
