// name: Setting_sActionPointsStand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c08 is the setting "sActionPointsStand")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0c08[];

extern "C" void sub_14178ac70() {
    DestroySetting<GameSettings>(sActionPointsStand_Setting);
}
