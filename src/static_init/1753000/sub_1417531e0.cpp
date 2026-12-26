// name: Setting_fFollowWalkZoneMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d70 is the setting "fFollowWalkZoneMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0d70[];

extern "C" void sub_1417531e0() {
    DestroySetting<GameSettings>(DAT_1420a0d70);
}
