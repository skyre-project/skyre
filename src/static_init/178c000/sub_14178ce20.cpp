// name: Setting_sCrimeTypeWerewolf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c60 is the setting "sCrimeTypeWerewolf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2c60[];

extern "C" void sub_14178ce20() {
    DestroySetting<GameSettings>(sCrimeTypeWerewolf_Setting);
}
