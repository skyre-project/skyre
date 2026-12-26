// name: Setting_sSneakCaution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add28 is the setting "sSneakCaution")
#include "types/SettingInit.h"
extern "C" char DAT_1420add28[];

extern "C" void sub_141787850() {
    DestroySetting<GameSettings>(DAT_1420add28);
}
