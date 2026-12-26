// name: Setting_sRide_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aedf0 is the setting "sRide")
#include "types/SettingInit.h"
extern "C" char DAT_1420aedf0[];

extern "C" void sub_1417869f0() {
    DestroySetting<GameSettings>(DAT_1420aedf0);
}
