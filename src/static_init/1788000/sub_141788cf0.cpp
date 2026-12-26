// name: Setting_sWeapons_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad698 is the setting "sWeapons")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad698[];

extern "C" void sub_141788cf0() {
    DestroySetting<GameSettings>(DAT_1420ad698);
}
