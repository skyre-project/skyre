// name: Setting_sNoRepairHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af2a0 is the setting "sNoRepairHostileActorsNear")
#include "types/SettingInit.h"
extern "C" char DAT_1420af2a0[];

extern "C" void sub_141782c10() {
    DestroySetting<GameSettings>(DAT_1420af2a0);
}
