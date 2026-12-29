// name: Setting_sCharGenControlsDisabled_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af480 is the setting "sCharGenControlsDisabled")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af480[];

extern "C" void sub_14177d260() {
    DestroySetting<GameSettings>(sCharGenControlsDisabled_Setting);
}
