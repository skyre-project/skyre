// name: Setting_sNoText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61a0 is the setting "sNoText")
#include "types/SettingInit.h"
extern "C" char DAT_1420b61a0[];

extern "C" void sub_141796140() {
    DestroySetting<GameSettings>(DAT_1420b61a0);
}
