// name: Setting_fShieldBashPCMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5eb0 is the setting "fShieldBashPCMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5eb0[];

extern "C" void sub_141769530() {
    DestroySetting<GameSettings>(fShieldBashPCMin_Setting);
}
