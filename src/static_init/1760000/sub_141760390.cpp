// name: Setting_fCombatShoutMaxHeadTrackingAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3020 is the setting "fCombatShoutMaxHeadTrackingAngle")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3020[];

extern "C" void sub_141760390() {
    DestroySetting<GameSettings>(DAT_1420a3020);
}
