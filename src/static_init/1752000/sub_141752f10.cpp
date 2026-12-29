// name: Setting_fFollowMatchSpeedZoneWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d88 is the setting "fFollowMatchSpeedZoneWidth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d88[];

extern "C" void sub_141752f10() {
    DestroySetting<GameSettings>(fFollowMatchSpeedZoneWidth_Setting);
}
