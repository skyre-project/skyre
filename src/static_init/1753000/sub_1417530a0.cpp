// name: Setting_fFollowStartSprintDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0de8 is the setting "fFollowStartSprintDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fFollowStartSprintDistance[];

extern "C" void sub_1417530a0() {
    DestroySetting<GameSettings>(Setting_fFollowStartSprintDistance);
}
