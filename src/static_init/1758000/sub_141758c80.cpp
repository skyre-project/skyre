// name: Setting_fCombatAimTrackTargetUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30c8 is the setting "fCombatAimTrackTargetUpdateTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a30c8[];

extern "C" void sub_141758c80() {
    DestroySetting<GameSettings>(DAT_1420a30c8);
}
