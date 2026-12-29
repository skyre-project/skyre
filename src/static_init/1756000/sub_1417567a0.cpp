// name: Setting_fTeleportDoorActivateDelayTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0368 is the setting "fTeleportDoorActivateDelayTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0368[];

extern "C" void sub_1417567a0() {
    DestroySetting<GameSettings>(fTeleportDoorActivateDelayTimer_Setting);
}
