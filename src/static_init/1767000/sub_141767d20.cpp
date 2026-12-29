// name: Setting_fKillMoveMaxDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f90 is the setting "fKillMoveMaxDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f90[];

extern "C" void sub_141767d20() {
    DestroySetting<GameSettings>(fKillMoveMaxDuration_Setting);
}
