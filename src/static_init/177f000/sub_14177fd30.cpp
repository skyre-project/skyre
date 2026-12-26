// name: Setting_sHUDColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7b0 is the setting "sHUDColor")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac7b0[];

extern "C" void sub_14177fd30() {
    DestroySetting<GameSettings>(DAT_1420ac7b0);
}
