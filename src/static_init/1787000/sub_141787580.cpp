// name: Setting_sSit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aedc0 is the setting "sSit")
#include "types/SettingInit.h"
extern "C" char DAT_1420aedc0[];

extern "C" void sub_141787580() {
    DestroySetting<GameSettings>(DAT_1420aedc0);
}
