// name: Setting_fShieldBashMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e80 is the setting "fShieldBashMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5e80[];

extern "C" void sub_141769490() {
    DestroySetting<GameSettings>(fShieldBashMin_Setting);
}
