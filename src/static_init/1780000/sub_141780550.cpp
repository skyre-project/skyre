// name: Setting_sHelp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae490 is the setting "sHelp")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae490[];

extern "C" void sub_141780550() {
    DestroySetting<GameSettings>(DAT_1420ae490);
}
