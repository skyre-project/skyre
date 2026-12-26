// name: Setting_sRSMEyes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae250 is the setting "sRSMEyes")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae250[];

extern "C" void sub_1417850f0() {
    DestroySetting<GameSettings>(DAT_1420ae250);
}
