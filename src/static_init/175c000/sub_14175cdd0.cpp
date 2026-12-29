// name: Setting_fCombatHoverAngleMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2858 is the setting "fCombatHoverAngleMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2858[];

extern "C" void sub_14175cdd0() {
    DestroySetting<GameSettings>(fCombatHoverAngleMax_Setting);
}
