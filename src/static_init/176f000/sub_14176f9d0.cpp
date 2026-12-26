// name: Setting_fEssentialDeathTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a98 is the setting "fEssentialDeathTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9a98[];

extern "C" void sub_14176f9d0() {
    DestroySetting<GameSettings>(DAT_1420a9a98);
}
