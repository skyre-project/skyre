// name: Setting_sSteal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad260 is the setting "sSteal")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad260[];

extern "C" void sub_141787df0() {
    DestroySetting<GameSettings>(DAT_1420ad260);
}
