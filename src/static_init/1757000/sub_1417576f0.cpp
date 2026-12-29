// name: Setting_iLightLevelInteriorMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec40 is the setting "iLightLevelInteriorMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ec40[];

extern "C" void sub_1417576f0() {
    DestroySetting<GameSettings>(iLightLevelInteriorMod_Setting);
}
