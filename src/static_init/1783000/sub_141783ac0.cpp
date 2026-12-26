// name: Setting_sOwned_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee20 is the setting "sOwned")
#include "types/SettingInit.h"
extern "C" char DAT_1420aee20[];

extern "C" void sub_141783ac0() {
    DestroySetting<GameSettings>(DAT_1420aee20);
}
