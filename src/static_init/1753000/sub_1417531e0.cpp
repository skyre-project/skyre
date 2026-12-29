// name: Setting_fFollowWalkZoneMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d70 is the setting "fFollowWalkZoneMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0d70[];

extern "C" void sub_1417531e0() {
    DestroySetting<GameSettings>(fFollowWalkZoneMult_Setting);
}
