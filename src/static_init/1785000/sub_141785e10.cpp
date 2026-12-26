// name: Setting_sRemove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0170 is the setting "sRemove")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0170[];

extern "C" void sub_141785e10() {
    DestroySetting<GameSettings>(DAT_1420b0170);
}
