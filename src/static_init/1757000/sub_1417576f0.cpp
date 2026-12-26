// name: Setting_iLightLevelInteriorMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec40 is the setting "iLightLevelInteriorMod")
#include "types/SettingInit.h"
extern "C" char DAT_14209ec40[];

extern "C" void sub_1417576f0() {
    DestroySetting<GameSettings>(DAT_14209ec40);
}
