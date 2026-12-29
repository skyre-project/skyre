// name: Setting_sSneakDetected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add10 is the setting "sSneakDetected")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420add10[];

extern "C" void sub_1417878f0() {
    DestroySetting<GameSettings>(sSneakDetected_Setting);
}
