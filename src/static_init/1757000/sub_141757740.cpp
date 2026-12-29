// name: Setting_iLightLevelMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec70 is the setting "iLightLevelMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ec70[];

extern "C" void sub_141757740() {
    DestroySetting<GameSettings>(iLightLevelMax_Setting);
}
