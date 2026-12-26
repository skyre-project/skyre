// name: Setting_fFollowMatchSpeedZoneWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d88 is the setting "fFollowMatchSpeedZoneWidth")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0d88[];

extern "C" void sub_141752f10() {
    DestroySetting<GameSettings>(DAT_1420a0d88);
}
