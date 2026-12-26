// name: Setting_sAlteration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad770 is the setting "sAlteration")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad770[];

extern "C" void sub_14177c180() {
    DestroySetting<GameSettings>(DAT_1420ad770);
}
