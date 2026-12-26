// name: Setting_fMagicCloudDurationMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab028 is the setting "fMagicCloudDurationMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab028[];

extern "C" void sub_141777810() {
    DestroySetting<GameSettings>(DAT_1420ab028);
}
