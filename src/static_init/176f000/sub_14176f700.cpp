// name: Setting_fDistanceAutomaticallyActivateDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2d8 is the setting "fDistanceAutomaticallyActivateDoor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa2d8[];

extern "C" void sub_14176f700() {
    DestroySetting<GameSettings>(fDistanceAutomaticallyActivateDoor_Setting);
}
