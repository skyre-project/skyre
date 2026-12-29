// name: Setting_fPathPointTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b8068 is the setting "fPathPointTurningSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8068[];

extern "C" void sub_14179d960() {
    DestroySetting<GameSettings>(fPathPointTurningSpeed_Setting);
}
