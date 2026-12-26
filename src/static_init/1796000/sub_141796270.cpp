// name: Setting_sYesText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6188 is the setting "sYesText")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6188[];

extern "C" void sub_141796270() {
    DestroySetting<GameSettings>(DAT_1420b6188);
}
