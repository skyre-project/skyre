// name: Setting_iLightLevelExteriorMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec58 is the setting "iLightLevelExteriorMod")
#include "types/SettingInit.h"
extern "C" char DAT_14209ec58[];

extern "C" void sub_1417576a0() {
    DestroySetting<GameSettings>(DAT_14209ec58);
}
