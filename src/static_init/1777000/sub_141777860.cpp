// name: Setting_fMagicCloudFindTargetTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab010 is the setting "fMagicCloudFindTargetTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab010[];

extern "C" void sub_141777860() {
    DestroySetting<GameSettings>(DAT_1420ab010);
}
