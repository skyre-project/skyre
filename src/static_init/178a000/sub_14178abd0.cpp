// name: Setting_sActionPointsPunch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ba8 is the setting "sActionPointsPunch")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0ba8[];

extern "C" void sub_14178abd0() {
    DestroySetting<GameSettings>(DAT_1420b0ba8);
}
