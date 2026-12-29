// name: Setting_sMustRestart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2d8 is the setting "sMustRestart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad2d8[];

extern "C" void sub_141782350() {
    DestroySetting<GameSettings>(sMustRestart_Setting);
}
