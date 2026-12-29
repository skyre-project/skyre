// name: Setting_fCombatCloseRangeTrackTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ef8 is the setting "fCombatCloseRangeTrackTargetDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1ef8[];

extern "C" void sub_14175a530() {
    DestroySetting<GameSettings>(fCombatCloseRangeTrackTargetDistance_Setting);
}
