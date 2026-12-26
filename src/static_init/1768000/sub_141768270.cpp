// name: Setting_fMeleeMovementRestrictionsUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a10 is the setting "fMeleeMovementRestrictionsUpdateTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4a10[];

extern "C" void sub_141768270() {
    DestroySetting<GameSettings>(DAT_1420a4a10);
}
