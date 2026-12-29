// name: Setting_sActionPointsReload_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0bd8 is the setting "sActionPointsReload")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0bd8[];

extern "C" void sub_14178ac20() {
    DestroySetting<GameSettings>(sActionPointsReload_Setting);
}
